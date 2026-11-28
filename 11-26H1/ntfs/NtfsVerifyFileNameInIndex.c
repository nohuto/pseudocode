/*
 * XREFs of NtfsVerifyFileNameInIndex @ 0x1400F3F94
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 */

bool __fastcall NtfsVerifyFileNameInIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v8; // di
  __int64 v10[46]; // [rsp+40h] [rbp-1A8h] BYREF

  v8 = 0;
  memset(v10, 0, sizeof(v10));
  LODWORD(a3) = *(unsigned __int16 *)(a3 + 20) + (_DWORD)a3;
  v10[12] = (__int64)&v10[14];
  LOWORD(v10[41]) = 3;
  FindFirstIndexEntry(a1, a4, a3, (__int64)v10);
  if ( (int)FindNextIndexEntry2(a1, a4, 0, 0LL) >= 0 )
    v8 = *(_QWORD *)(a2 + 8) == **(_QWORD **)(v10[38] + 24);
  NtfsCleanupIndexContext(a1, v10);
  return v8;
}
