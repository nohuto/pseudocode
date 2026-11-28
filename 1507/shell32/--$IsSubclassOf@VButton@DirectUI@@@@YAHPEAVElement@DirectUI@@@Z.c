/*
 * XREFs of ??$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18001DB40
 * Callers:
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180021CF0 (-_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     ?GetClassInfoW@SelectorButton@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180095B50 (-GetClassInfoW@SelectorButton@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::Button>(SelectorButton *a1)
{
  struct DirectUI::IClassInfo *(__fastcall *v1)(SelectorButton *__hidden); // rdi
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  struct DirectUI::IClassInfo *v3; // rsi
  __int64 ClassInfoPtr; // rax

  v1 = *(struct DirectUI::IClassInfo *(__fastcall **)(SelectorButton *__hidden))(*(_QWORD *)a1 + 280LL);
  if ( v1 == SelectorButton::GetClassInfoW )
    ClassInfoW = SelectorButton::GetClassInfoW(a1);
  else
    ClassInfoW = v1(a1);
  v3 = ClassInfoW;
  ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)v3 + 80LL))(
           v3,
           ClassInfoPtr);
}
