/*
 * XREFs of MmRemoveSystemCacheFromDump
 * Callers:
 *     IopLiveDumpRemoveSystemCacheFromDump
 *     MmGetDumpRange
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiSystemInSingleProcessorMode
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MmRemoveSystemCacheFromDump(__int64 a1)
{
  __int64 result; // rax
  _KPROCESS *AnyMultiplexedVm; // rbx
  unsigned __int8 CurrentIrql; // cl
  __int64 v5; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-79h] BYREF
  _DWORD v7[2]; // [rsp+30h] [rbp-69h] BYREF
  char v8; // [rsp+39h] [rbp-60h]
  _KPROCESS *v9; // [rsp+50h] [rbp-49h]
  unsigned __int64 v10; // [rsp+58h] [rbp-41h]
  __int64 v11; // [rsp+60h] [rbp-39h]
  __int64 (__fastcall *v12)(__int64, unsigned __int64 *, int); // [rsp+D8h] [rbp+3Fh]
  _QWORD *v13; // [rsp+E8h] [rbp+4Fh]

  memset_0(v7, 0, 0xC0uLL);
  v6[1] = 0LL;
  v12 = MiCrashdumpRemovePte;
  v10 = 0xFFFF800000000000uLL;
  v13 = v6;
  v11 = -1LL;
  v6[0] = a1;
  if ( MiSystemInSingleProcessorMode() )
  {
    v7[0] = 70400;
    return MiWalkPageTables((__int64)v7);
  }
  else
  {
    AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(0);
    v9 = AnyMultiplexedVm;
    v7[0] = 6;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql == 2 )
    {
      v8 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)AnyMultiplexedVm);
    }
    else
    {
      v8 = MiLockWorkingSetShared(AnyMultiplexedVm);
    }
    MiWalkPageTables((__int64)v7);
    LOBYTE(v5) = v8;
    MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v5);
  }
  return result;
}
