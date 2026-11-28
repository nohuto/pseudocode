/*
 * XREFs of NtfsSaveQuotaFlags @ 0x1C019466C
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1C0191A14 (NtfsDeleteQuotaIndices.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01948AC (NtfsSaveQuotaFlagsSafe.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C01E36D0 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsSaveQuotaFlags(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // [rsp+20h] [rbp-118h]
  int v6; // [rsp+40h] [rbp-F8h] BYREF
  _DWORD *v7; // [rsp+48h] [rbp-F0h]
  __int64 v8; // [rsp+50h] [rbp-E8h]
  __int64 v9; // [rsp+58h] [rbp-E0h]
  _BYTE v10[8]; // [rsp+60h] [rbp-D8h] BYREF
  int *v11; // [rsp+68h] [rbp-D0h]
  size_t Size; // [rsp+70h] [rbp-C8h]
  void *Src; // [rsp+78h] [rbp-C0h]
  __int64 v14[3]; // [rsp+80h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-A0h]
  int v16; // [rsp+A0h] [rbp-98h] BYREF
  int *v17; // [rsp+A8h] [rbp-90h]
  __int64 v18; // [rsp+B0h] [rbp-88h]
  __int64 v19[3]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v20[4]; // [rsp+D8h] [rbp-60h] BYREF
  int v21; // [rsp+DCh] [rbp-5Ch]

  v7 = a1;
  v8 = a2;
  v4 = *(_QWORD *)(a2 + 136);
  v9 = v4;
  NtfsAcquireExclusiveScbEx((__int64)a1, v4);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
  v6 = 1;
  v16 = 4;
  v17 = &v6;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v16, (__int64)v10, (__int64)v14, (__int64)v19) < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741210, 2757639);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v4 + 168), 2757639LL);
  }
  memmove(v20, Src, (unsigned int)Size);
  v21 = *(_DWORD *)(a2 + 4456);
  v11 = &v6;
  Src = v20;
  NtOfsUpdateRecord((int)a1, v4, v5, (__int64)v19, (__int64)v14);
  *(_DWORD *)(a2 + 4452) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
}
