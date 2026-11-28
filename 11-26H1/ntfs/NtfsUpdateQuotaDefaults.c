/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1400E8788
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x14004D400 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     Feature_3670523193__private_IsEnabledDeviceUsageNoInline @ 0x14004D248 (Feature_3670523193__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x14027E224 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 */

unsigned __int8 __fastcall NtfsUpdateQuotaDefaults(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // ecx
  unsigned int v8; // ecx
  unsigned __int8 result; // al
  int v10; // [rsp+20h] [rbp-128h]
  int v11; // [rsp+40h] [rbp-108h] BYREF
  __int128 v12; // [rsp+48h] [rbp-100h]
  size_t Size; // [rsp+58h] [rbp-F0h]
  void *Src; // [rsp+60h] [rbp-E8h]
  __int64 v15; // [rsp+68h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+80h] [rbp-C8h]
  __int64 v18; // [rsp+88h] [rbp-C0h]
  __int64 v19; // [rsp+90h] [rbp-B8h]
  __int64 v20; // [rsp+98h] [rbp-B0h]
  __int128 v21; // [rsp+A0h] [rbp-A8h]
  __int64 v22; // [rsp+B0h] [rbp-98h]
  int v23; // [rsp+B8h] [rbp-90h]
  __int128 v24; // [rsp+C0h] [rbp-88h] BYREF
  __int128 v25; // [rsp+D0h] [rbp-78h]
  __int128 v26; // [rsp+E0h] [rbp-68h]
  __int64 v27; // [rsp+F0h] [rbp-58h]
  int v28; // [rsp+F8h] [rbp-50h]
  __int64 v29[3]; // [rsp+100h] [rbp-48h] BYREF

  v20 = a1;
  v18 = a2;
  v11 = 0;
  v12 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0;
  memset(v29, 0, sizeof(v29));
  v6 = *(_QWORD *)(a2 + 136);
  v19 = v6;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v11 = 1;
  LODWORD(v21) = 4;
  *((_QWORD *)&v21 + 1) = &v11;
  v22 = 0LL;
  if ( (int)NtOfsFindRecord(a1, v6, (__int64)&v15, (__int64)v29) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A1566u);
    NtfsRaiseStatusInternal(a1, 3221226086LL, 0LL, *(_QWORD *)(v6 + 184), 2757990LL);
  }
  if ( (unsigned int)Feature_3670523193__private_IsEnabledDeviceUsageNoInline() && (unsigned int)Size > 0x30 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A156Du);
    NtfsRaiseStatusInternal(a1, 3221226086LL, 0LL, *(_QWORD *)(v6 + 184), 2757997LL);
  }
  memmove(&v24, Src, (unsigned int)Size);
  *((_QWORD *)&v25 + 1) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v26 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)&v25 = MEMORY[0xFFFFF78000000014];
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
        goto LABEL_11;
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
  DWORD1(v24) = v8;
  *((_QWORD *)&v12 + 1) = &v11;
  Src = &v24;
  LOBYTE(v10) = 0;
  NtOfsUpdateRecord(a1, v6, v10, (__int64)v29, (__int64)&v15);
  *(_DWORD *)(a2 + 4500) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  result = (*(_DWORD *)(a2 + 4504) & 0x40) != 0;
  if ( (((*(_DWORD *)(a2 + 4504) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1, a2);
  return result;
}
