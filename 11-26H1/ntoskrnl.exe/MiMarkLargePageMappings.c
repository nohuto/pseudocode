/*
 * XREFs of MiMarkLargePageMappings
 * Callers:
 *     MiMarkLargePageRanges
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

void MiMarkLargePageMappings()
{
  _KPROCESS *AnyMultiplexedVm; // rbx
  __int64 v1; // rdx
  _DWORD v2[2]; // [rsp+20h] [rbp-C8h] BYREF
  char v3; // [rsp+29h] [rbp-BFh]
  _KPROCESS *v4; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v5; // [rsp+48h] [rbp-A0h]
  __int64 v6; // [rsp+50h] [rbp-98h]
  __int64 (__fastcall *v7)(__int64, unsigned __int64 *, int); // [rsp+C8h] [rbp-20h]

  memset_0(v2, 0, 0xC0uLL);
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(4);
  v2[0] = 4359;
  v6 = -1LL;
  v5 = 0xFFFF800000000000uLL;
  v2[1] = 64;
  v7 = MiMarkLargePagePte;
  v4 = AnyMultiplexedVm;
  v3 = MiLockWorkingSetShared(AnyMultiplexedVm);
  MiWalkPageTables((__int64)v2);
  LOBYTE(v1) = v3;
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v1);
}
