/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x14004D400
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x14028DED8 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E5DEC (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400E8788 (NtfsUpdateQuotaDefaults.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  struct _FAST_MUTEX *v6; // rcx
  signed int v7; // eax
  signed int v8; // edi

  v4 = *(_QWORD *)(a1 + 104);
  v5 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      v6 = (struct _FAST_MUTEX *)(v4 + 4624);
      if ( (*(_DWORD *)(v4 + 4500) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v6);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000048A, 0x2A1647u);
        v5 = -1073740662;
      }
      else
      {
        KeReleaseGuardedMutex(v6);
        NtfsUpdateQuotaDefaults(a1);
        NtfsCheckpointCurrentTransaction(a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 136) + 184LL)
                                                                      + 104LL)
                                                          + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 184LL), 0);
        v7 = NtfsIterateMft(a1, (__int64)&NtfsClearPerFileQuota, 0LL);
        v8 = 0;
        if ( v7 != -1073741807 )
          v8 = v7;
        if ( v8 >= 0 )
        {
          NtfsDeleteQuotaIndices(a1);
        }
        else if ( NtfsStatusDebugFlags
               && (unsigned int)v8 < 0xFFFFFFED
               && v8 != -1073741802
               && (unsigned int)(v8 + 2147483643) > 1
               && v8 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v8, 0x2A1672u);
        }
        v5 = v8;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A162Fu);
    v5 = -1073741202;
  }
  NtfsReleaseVcb(a1, v4);
  return v5;
}
