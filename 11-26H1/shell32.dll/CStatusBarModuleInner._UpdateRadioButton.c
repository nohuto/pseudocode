/*
 * XREFs of ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ
 * Callees:
 *     ??$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z
 *     ??$IsSubclassOf@VSelector@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CStatusBarModuleInner::_UpdateRadioButton(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        char a3)
{
  __int64 v3; // rdi
  struct DirectUI::Element *v5; // rsi
  __int64 Parent; // rax
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rdx

  v3 = 0LL;
  v5 = a2;
  if ( a2 && (unsigned int)IsSubclassOf<DirectUI::Button>((__int64)a2) )
  {
    v3 = (__int64)v5;
  }
  LOBYTE(a2) = (a3 & 3) == 0;
  DirectUI::Element::SetEnabled(v3, (__int64)a2);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0LL;
  v8 = Parent;
  if ( Parent && (unsigned int)IsSubclassOf<DirectUI::Selector>(Parent) )
  {
    v7 = v8;
  }
  if ( (a3 & 8) != 0 && (unsigned __int8)DirectUI::Element::GetEnabled(v3) )
  {
    v9 = v3;
LABEL_13:
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 360LL))(v7, v9);
    return;
  }
  if ( (struct DirectUI::Element *)DirectUI::Selector::GetSelection(v7) == v5 )
  {
    v9 = 0LL;
    goto LABEL_13;
  }
}
