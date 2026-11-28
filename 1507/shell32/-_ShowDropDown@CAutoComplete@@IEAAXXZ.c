/*
 * XREFs of ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180100544
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FFF0C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x180100708 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180100E10 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180357F90 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800FEF74 (-_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1801001A4 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18010064C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x180101E5C (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 */

void __fastcall CAutoComplete::_ShowDropDown(CAutoComplete *this)
{
  HWND Parent; // rdi
  HWND Focus; // rsi

  if ( !*((_QWORD *)this + 159)
    || (unsigned int)CAutoComplete::_IsComboboxDropped(this)
    || (*((_BYTE *)this + 1244) & 0x40) != 0 )
  {
    return;
  }
  if ( !IsWindowVisible(*((HWND *)this + 140)) )
  {
    Parent = GetParent(*((HWND *)this + 140));
    Focus = GetFocus();
    if ( !Parent || !IsWindowVisible(Parent) || Parent == Focus || IsChild(Focus, Parent) || IsChild(Parent, Focus) )
      goto LABEL_6;
LABEL_14:
    CAutoComplete::_HideDropDown(this);
    return;
  }
  if ( *((HWND *)this + 140) != GetFocus() )
    goto LABEL_14;
LABEL_6:
  if ( !IsWindowVisible(*((HWND *)this + 159)) )
  {
    if ( CAutoComplete::s_hwndDropDown )
      ShowWindow(CAutoComplete::s_hwndDropDown, 0);
    CAutoComplete::s_hwndDropDown = (HWND)*((_QWORD *)this + 159);
    AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    if ( CAutoComplete::s_hhookMouse )
      UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    CAutoComplete::s_hhookMouse = SetWindowsHookExW(7, CAutoComplete::s_MouseHook, g_hinst, 0);
    ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    CAutoComplete::_SubClassParent((DWORD_PTR)this, *((HWND *)this + 140));
  }
  CAutoComplete::_PositionDropDown((HWND *)this);
}
