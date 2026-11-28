/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805A8970
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_>::Run(
        __int64 a1)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) + 32LL))(*(_QWORD *)(a1 + 16) + 32LL);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) + 24LL))(
           *(_QWORD *)(a1 + 16) + 32LL,
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL));
}
