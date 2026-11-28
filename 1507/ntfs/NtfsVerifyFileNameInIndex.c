/*
 * XREFs of NtfsVerifyFileNameInIndex @ 0x1C01A73B4
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 */

bool __fastcall NtfsVerifyFileNameInIndex(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v7; // di
  __int64 v8; // rbx
  __int64 v10[46]; // [rsp+50h] [rbp-1A8h] BYREF

  v7 = 0;
  v8 = a3 + *(unsigned __int16 *)(a3 + 20);
  memset(v10, 0, sizeof(v10));
  memset(v10, 0, 0x58uLL);
  v10[12] = (__int64)&v10[14];
  LOWORD(v10[41]) = 3;
  FindFirstIndexEntry(a1, a4, v8, (__int64)v10);
  if ( FindNextIndexEntry((__int64)a1, a4, v8, 0, 0, (__int64)v10, 0, 0LL) )
    v7 = *(_QWORD *)(a2 + 8) == **(_QWORD **)(v10[38] + 24);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v10);
  return v7;
}
