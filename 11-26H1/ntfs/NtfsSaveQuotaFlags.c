/*
 * XREFs of NtfsSaveQuotaFlags @ 0x1400E8420
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1400E5DEC (NtfsDeleteQuotaIndices.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1400E86CC (NtfsSaveQuotaFlagsSafe.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     Feature_3813129528__private_IsEnabledDeviceUsageNoInline @ 0x14004D2A0 (Feature_3813129528__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsSaveQuotaFlags(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // [rsp+20h] [rbp-118h]
  int v6; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v7; // [rsp+48h] [rbp-F0h]
  size_t Size; // [rsp+58h] [rbp-E0h]
  void *Src; // [rsp+60h] [rbp-D8h]
  __int64 v10; // [rsp+68h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+70h] [rbp-C8h]
  PVOID Bcb; // [rsp+80h] [rbp-B8h]
  __int64 v13; // [rsp+88h] [rbp-B0h]
  __int64 v14; // [rsp+90h] [rbp-A8h]
  __int64 v15; // [rsp+98h] [rbp-A0h]
  __int128 v16; // [rsp+A0h] [rbp-98h]
  __int64 v17; // [rsp+B0h] [rbp-88h]
  int v18; // [rsp+B8h] [rbp-80h]
  __int64 v19[3]; // [rsp+C0h] [rbp-78h] BYREF
  _DWORD v20[12]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v21; // [rsp+108h] [rbp-30h]
  int v22; // [rsp+110h] [rbp-28h]

  v15 = a1;
  v13 = a2;
  v6 = 0;
  v7 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v10 = 0LL;
  v11 = 0LL;
  memset(v19, 0, sizeof(v19));
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  v22 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v14 = v4;
  NtfsAcquireExclusiveScbEx(a1, v4, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v6 = 1;
  LODWORD(v16) = 4;
  *((_QWORD *)&v16 + 1) = &v6;
  v17 = 0LL;
  if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v10, (__int64)v19) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A1494u);
    NtfsRaiseStatusInternal(a1, 3221226086LL, 0LL, *(_QWORD *)(v4 + 184), 2757780LL);
  }
  if ( (unsigned int)Feature_3813129528__private_IsEnabledDeviceUsageNoInline() && (unsigned int)Size > 0x3C )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A149Bu);
    NtfsRaiseStatusInternal(a1, 3221226086LL, 0LL, *(_QWORD *)(v4 + 184), 2757787LL);
  }
  memmove(v20, Src, (unsigned int)Size);
  v20[1] = *(_DWORD *)(a2 + 4504);
  *((_QWORD *)&v7 + 1) = &v6;
  Src = v20;
  LOBYTE(v5) = 0;
  NtOfsUpdateRecord(a1, v4, v5, (__int64)v19, (__int64)&v10);
  *(_DWORD *)(a2 + 4500) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
}
