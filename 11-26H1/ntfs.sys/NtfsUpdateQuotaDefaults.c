/*
 * XREFs of NtfsUpdateQuotaDefaults
 * Callers:
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCommonSetVolumeInfo
 * Callees:
 *     __security_check_cookie
 *     Feature_3670523193__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsPostRepairQuotaIndex
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

void __fastcall NtfsUpdateQuotaDefaults(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // ecx
  unsigned int v8; // ecx
  int v9; // [rsp+20h] [rbp-128h]
  int v10; // [rsp+40h] [rbp-108h] BYREF
  __int128 v11; // [rsp+48h] [rbp-100h] BYREF
  size_t Size; // [rsp+58h] [rbp-F0h]
  void *Src; // [rsp+60h] [rbp-E8h]
  __int64 v14; // [rsp+68h] [rbp-E0h] BYREF
  __int128 v15; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+80h] [rbp-C8h]
  __int64 v17; // [rsp+88h] [rbp-C0h]
  __int64 v18; // [rsp+90h] [rbp-B8h]
  _QWORD *v19; // [rsp+98h] [rbp-B0h]
  __int128 v20; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-98h]
  int v22; // [rsp+B8h] [rbp-90h]
  __int128 v23; // [rsp+C0h] [rbp-88h] BYREF
  __int128 v24; // [rsp+D0h] [rbp-78h]
  __int128 v25; // [rsp+E0h] [rbp-68h]
  __int64 v26; // [rsp+F0h] [rbp-58h]
  int v27; // [rsp+F8h] [rbp-50h]
  __int64 v28[3]; // [rsp+100h] [rbp-48h] BYREF

  v19 = a1;
  v17 = a2;
  v10 = 0;
  v11 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  memset(v28, 0, sizeof(v28));
  v6 = *(_QWORD *)(a2 + 136);
  v18 = v6;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v10 = 1;
  LODWORD(v20) = 4;
  *((_QWORD *)&v20 + 1) = &v10;
  v21 = 0LL;
  if ( (int)NtOfsFindRecord(a1, v6, (__int64)&v20, (__int64)&v11, (__int64)&v14, (__int64)v28) < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A1566u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 184), 2757990LL);
  }
  if ( (unsigned int)Feature_3670523193__private_IsEnabledDeviceUsageNoInline() && (unsigned int)Size > 0x30 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A156Du);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 184), 2757997LL);
  }
  memmove(&v23, Src, (unsigned int)Size);
  *((_QWORD *)&v24 + 1) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v25 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)&v24 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      *(_DWORD *)(a2 + 4504) &= ~0x20u;
      *(_DWORD *)(a2 + 4504) |= 0x40u;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
      {
        goto LABEL_11;
      }
      *(_DWORD *)(a2 + 4504) |= 0x60u;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8564));
  }
  else
  {
    *(_DWORD *)(a2 + 4504) &= 0xFFFFFF8F;
  }
LABEL_11:
  v7 = *(_DWORD *)(a2 + 4504);
  if ( (v7 & 0x10) == 0 )
  {
    v7 |= 0x200u;
    *(_DWORD *)(a2 + 4504) = v7;
  }
  v8 = v7 & 0xFFFFFE7F;
  *(_DWORD *)(a2 + 4504) = v8;
  if ( (*(_DWORD *)(a3 + 40) & 0x10) != 0 )
  {
    v8 |= 0x80u;
    *(_DWORD *)(a2 + 4504) = v8;
  }
  if ( (*(_DWORD *)(a3 + 40) & 0x20) != 0 )
  {
    v8 |= 0x100u;
    *(_DWORD *)(a2 + 4504) = v8;
  }
  *(_DWORD *)(a2 + 4500) |= 0x1000u;
  DWORD1(v23) = v8;
  *((_QWORD *)&v11 + 1) = &v10;
  Src = &v23;
  LOBYTE(v9) = 0;
  NtOfsUpdateRecord(a1, v6, 1LL, (__int64)&v11, v9, (__int64)v28, (__int64)&v14);
  *(_DWORD *)(a2 + 4500) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 184), 0);
  if ( (*(_DWORD *)(a2 + 4504) & 0xE00) != 0 && (*(_DWORD *)(a2 + 4504) & 0x40) != 0 )
  {
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
  }
}
