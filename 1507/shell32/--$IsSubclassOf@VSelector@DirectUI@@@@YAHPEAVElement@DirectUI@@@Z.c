/*
 * XREFs of ??$IsSubclassOf@VSelector@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18001F854
 * Callers:
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180021CF0 (-_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::Selector>(__int64 a1)
{
  __int64 v1; // rsi
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, ClassInfoPtr);
}
