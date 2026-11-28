/*
 * XREFs of ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180469584
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180046DE8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1801AF98C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180467DF0 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x18004815C (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     SetWindowSubclass @ 0x1800BD81C (SetWindowSubclass.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1801DF8E8 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     _lambda_25088ad30e95fe8f134bb810d944a9e2_::operator() @ 0x180466ACC (_lambda_25088ad30e95fe8f134bb810d944a9e2_--operator().c)
 *     ?_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ @ 0x180469428 (-_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ @ 0x180469AC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlic_ea_180469AC4.c)
 */

void __fastcall CAutoComplete::_ShowDropDown(CAutoComplete *this)
{
  HWND v2; // rbx
  HWND v3; // rbx
  DWORD CurrentThreadId; // esi
  HWND Parent; // rbx
  HWND Focus; // rsi
  HWND v7; // rax
  __int64 v8; // rdx
  struct IRawElementProviderSimple **v9; // r8
  struct IRawElementProviderSimple *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 160) || CAutoComplete::_IsComboboxDropped(this) || (*((_BYTE *)this + 1252) & 0x40) != 0 )
    return;
  if ( !IsWindowVisible(*((HWND *)this + 141)) )
  {
    Parent = GetParent(*((HWND *)this + 141));
    Focus = GetFocus();
    if ( !Parent || !IsWindowVisible(Parent) || Parent == Focus || IsChild(Focus, Parent) || IsChild(Parent, Focus) )
      goto LABEL_6;
LABEL_17:
    CAutoComplete::_HideDropDown(this);
    return;
  }
  v2 = (HWND)*((_QWORD *)this + 141);
  if ( v2 != GetFocus() )
    goto LABEL_17;
LABEL_6:
  if ( !IsWindowVisible(*((HWND *)this + 160)) )
  {
    if ( CAutoComplete::s_hwndDropDown )
      ShowWindow(CAutoComplete::s_hwndDropDown, 0);
    CAutoComplete::s_hwndDropDown = (HWND)*((_QWORD *)this + 160);
    AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    if ( CAutoComplete::s_hhookMouse )
      UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    CAutoComplete::s_hhookMouse = SetWindowsHookExW(7, (HOOKPROC)CAutoComplete::s_MouseHook, g_hinst, 0);
    ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    v3 = (HWND)*((_QWORD *)this + 141);
    CurrentThreadId = GetCurrentThreadId();
    while ( 1 )
    {
      v7 = GetParent(v3);
      v3 = v7;
      if ( !v7 )
        break;
      if ( CurrentThreadId == GetWindowThreadProcessId(v7, 0LL) )
        SetWindowSubclass(v3, (SUBCLASSPROC)CAutoComplete::s_ParentWndProc, 0LL, (DWORD_PTR)this);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl)
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 356) )
  {
    CAutoComplete::_SetDropDownRedirectionFillColor(this);
  }
  CAutoComplete::_PositionDropDown(this);
  v10 = (struct IRawElementProviderSimple *)this;
  lambda_25088ad30e95fe8f134bb810d944a9e2_::operator()(&v10, v8, v9);
}
