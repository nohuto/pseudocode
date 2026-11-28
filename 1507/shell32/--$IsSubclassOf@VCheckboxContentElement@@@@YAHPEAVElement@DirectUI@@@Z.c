/*
 * XREFs of ??$IsSubclassOf@VCheckboxContentElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18044A98C
 * Callers:
 *     ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ @ 0x18044C96C (-_CreateAndAddLabel@CheckboxElement@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<CheckboxContentElement>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CheckboxContentElement::s_pClassInfo);
}
