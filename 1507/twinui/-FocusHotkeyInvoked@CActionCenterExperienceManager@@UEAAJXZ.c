/*
 * XREFs of ?FocusHotkeyInvoked@CActionCenterExperienceManager@@UEAAJXZ @ 0x180257CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18006F0B4 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shel.c)
 */

__int64 __fastcall CActionCenterExperienceManager::FocusHotkeyInvoked(CActionCenterExperienceManager *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)(*((_DWORD *)this + 62) - 1) <= 2 )
  {
    v1 = CSingleViewShellExperience::NavigateView((__int64)this + 64, 5u);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x157,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v1);
  }
  return 0LL;
}
