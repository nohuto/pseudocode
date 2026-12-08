/*
 * XREFs of MiCreateInitialSystemWsles
 * Callers:
 *     MiInitializeSystemImageRegion
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

_BOOL8 MiCreateInitialSystemWsles()
{
  _KPROCESS *AnyMultiplexedVm; // rdi
  int v1; // eax
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-C8h] BYREF
  char v6; // [rsp+29h] [rbp-BFh]
  _KPROCESS *v7; // [rsp+40h] [rbp-A8h]
  __int64 v8; // [rsp+48h] [rbp-A0h]
  __int64 v9; // [rsp+50h] [rbp-98h]
  __int64 (__fastcall *v10)(__int64, _QWORD *, int); // [rsp+C8h] [rbp-20h]

  memset_0(&v5, 0, 0xC0uLL);
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  v8 = qword_140E38040;
  v10 = MiCreatePteWsle;
  v9 = qword_140E38048 - 1 + qword_140E38040;
  v7 = AnyMultiplexedVm;
  v5 = 7LL;
  v6 = MiLockWorkingSetShared(AnyMultiplexedVm);
  v1 = MiWalkPageTables((__int64)&v5);
  LOBYTE(v2) = v6;
  v3 = v1;
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v2);
  return v3 != 5;
}
