/*
 * XREFs of ?_MouseProc@CPropertyControlBase@@AEAA_JH_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z @ 0x1804CA628
 * Callers:
 *     ?s_MouseProc@CPropertyControlBase@@CA_JH_K_J@Z @ 0x1804CB070 (-s_MouseProc@CPropertyControlBase@@CA_JH_K_J@Z.c)
 * Callees:
 *     ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z @ 0x1804CA1B8 (-_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z.c)
 */

LRESULT __fastcall CPropertyControlBase::_MouseProc(
        CPropertyControlBase *this,
        int a2,
        WPARAM a3,
        struct tagMOUSEHOOKSTRUCTEX *a4)
{
  CPropertyControlBase *v7; // rbx
  HWND hwnd; // rdx
  HWND v9; // rcx
  HWND Ancestor; // rax
  HWND v11; // rdx

  if ( !a2 )
  {
    v7 = CPropertyControlBase::s_pHookedControl;
    hwnd = a4->hwnd;
    v9 = (HWND)*((_QWORD *)CPropertyControlBase::s_pHookedControl + 14);
    if ( v9 != hwnd && !IsChild(v9, hwnd) )
    {
      Ancestor = (HWND)*((_QWORD *)v7 + 36);
      if ( !Ancestor )
      {
        Ancestor = GetAncestor(*((HWND *)v7 + 15), 2u);
        *((_QWORD *)v7 + 36) = Ancestor;
      }
      v11 = a4->hwnd;
      if ( (Ancestor == v11 || IsChild(Ancestor, v11))
        && (a3 == 161 || a3 == 164 || a3 == 167 || a3 == 171 || a3 == 513 || a3 == 516 || a3 == 519 || a3 == 523) )
      {
        CPropertyControlBase::_DelayedExpand(v7, *((HWND *)v7 + 39), 0);
      }
    }
  }
  return CallNextHookEx(CPropertyControlBase::s_hControlMouseHook, a2, a3, (LPARAM)a4);
}
