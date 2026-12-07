/*
 * XREFs of NtfsCleanQuotaFileMetadata
 * Callers:
 *     NtfsCleanVolumeMetadata
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteQuotaIndices
 *     NtfsIterateMft
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateQuotaDefaults
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // r15
  unsigned int v4; // ebx
  _FAST_MUTEX *v5; // rcx
  signed int v6; // eax
  signed int v7; // edi
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  __m128i si128; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-20h]

  v2 = a1[13];
  v3 = a1[60];
  v4 = 0;
  NtfsAcquireSharedVcb((__int64)a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v2 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      v5 = (_FAST_MUTEX *)(v2 + 4624);
      if ( (*(_DWORD *)(v2 + 4500) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v5);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000048A, 0x2A1647u);
        }
        v4 = -1073740662;
      }
      else
      {
        KeReleaseGuardedMutex(v5);
        v9 = 0LL;
        v10 = 0LL;
        v12 = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        NtfsUpdateQuotaDefaults(a1, v2, (__int64)&v9);
        NtfsCheckpointCurrentTransaction((__int64)a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 136) + 184LL)
                                                                      + 104LL)
                                                          + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v2 + 136) + 184LL), 0);
        }
        v6 = NtfsIterateMft(
               (__int64)a1,
               v2,
               (__int64 *)(v3 + 80),
               0,
               (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsClearPerFileQuota,
               0LL);
        v7 = 0;
        if ( v6 != -1073741807 )
        {
          v7 = v6;
        }
        if ( v7 >= 0 )
        {
          NtfsDeleteQuotaIndices((__int64)a1, v2);
        }
        else if ( NtfsStatusDebugFlags
               && (unsigned int)v7 < 0xFFFFFFED
               && v7 != -1073741802
               && (unsigned int)(v7 + 2147483643) > 1
               && v7 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v7, 0x2A1672u);
        }
        v4 = v7;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A162Fu);
    }
    v4 = -1073741202;
  }
  NtfsReleaseVcb((__int64)a1, v2);
  return v4;
}
