/*
 * XREFs of MiAddLoaderHalIoMappings
 * Callers:
 *     MiInitSystem
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

void __fastcall MiAddLoaderHalIoMappings(__int64 a1, __int64 a2)
{
  _KPROCESS *AnyMultiplexedVm; // rsi
  __int64 v5; // rdx
  _DWORD v6[2]; // [rsp+20h] [rbp-C8h] BYREF
  char v7; // [rsp+29h] [rbp-BFh]
  _KPROCESS *v8; // [rsp+40h] [rbp-A8h]
  __int64 v9; // [rsp+48h] [rbp-A0h]
  __int64 v10; // [rsp+50h] [rbp-98h]
  __int64 (__fastcall *v11)(__int64, unsigned __int64 *, int); // [rsp+C8h] [rbp-20h]

  memset_0(v6, 0, 0xC0uLL);
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  v6[0] = 4103;
  v9 = a1;
  v11 = MiAddLoaderHalIoPte;
  v10 = a2;
  v8 = AnyMultiplexedVm;
  v7 = MiLockWorkingSetShared(AnyMultiplexedVm);
  MiWalkPageTables((__int64)v6);
  LOBYTE(v5) = v7;
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v5);
}
