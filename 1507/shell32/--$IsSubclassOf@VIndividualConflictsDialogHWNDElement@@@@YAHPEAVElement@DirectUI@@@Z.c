/*
 * XREFs of ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18044DEE0
 * Callers:
 *     sub_18044E458 @ 0x18044E458 (sub_18044E458.c)
 *     sub_18044E548 @ 0x18044E548 (sub_18044E548.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@UEAAXXZ @ 0x18044F330 (-DoInvoke@-$InvokeHelper@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<IndividualConflictsDialogHWNDElement>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           IndividualConflictsDialogHWNDElement::Class);
}
