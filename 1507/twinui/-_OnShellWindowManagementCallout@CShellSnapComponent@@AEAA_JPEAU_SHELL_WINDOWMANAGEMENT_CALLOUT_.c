/*
 * XREFs of ?_OnShellWindowManagementCallout@CShellSnapComponent@@AEAA_JPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18049CCA8
 * Callers:
 *     ?v_WndProc@CShellSnapComponent@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CCF90 (-v_WndProc@CShellSnapComponent@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049C414 (-_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO.c)
 *     ?_OnShowWindowAttempted@CShellSnapComponent@@AEAAXPEAUHWND__@@IPEAW4SHELL_SPECIFIED_SHOW_COMMAND@@@Z @ 0x18049CE2C (-_OnShowWindowAttempted@CShellSnapComponent@@AEAAXPEAUHWND__@@IPEAW4SHELL_SPECIFIED_SHOW_COMMAND.c)
 *     ?_SendSnapPreviewShownEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@AEBU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049D3C0 (-_SendSnapPreviewShownEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@AEBU_WINDOW_ARRANGEMENT_INFO@@.c)
 */

__int64 __fastcall CShellSnapComponent::_OnShellWindowManagementCallout(
        CShellSnapComponent *this,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *a2)
{
  __int64 v3; // rbx
  int v4; // edx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0LL;
  v4 = *((_DWORD *)a2 + 2);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      CShellSnapComponent::_OnShowWindowAttempted(
        this,
        *(HWND *)a2,
        *((_DWORD *)a2 + 3),
        (struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *)((char *)a2 + 16));
      return 1LL;
    }
  }
  else if ( (int)CShellSnapComponent::_OnGetWindowArrangementRects(
                   this,
                   *(HWND *)a2,
                   (struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *)((char *)a2 + 12)) >= 0 )
  {
    v6 = CShellSnapComponent::_SendSnapPreviewShownEvent(
           this,
           *(HWND *)a2,
           (struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *)((char *)a2 + 12));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x216,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v6);
    return 1LL;
  }
  return v3;
}
