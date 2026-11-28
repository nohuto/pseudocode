/*
 * XREFs of ?v_WndProc@CShellSnapComponent@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CCF90
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VCShellSnapComponent@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800CCE40 (-s_WndProcBase@-$CWRLImpWndProc@VCShellSnapComponent@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnShellWindowManagementCallout@CShellSnapComponent@@AEAA_JPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18049CCA8 (-_OnShellWindowManagementCallout@CShellSnapComponent@@AEAA_JPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_.c)
 *     ?_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18049CD44 (-_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTI.c)
 */

LRESULT __fastcall CShellSnapComponent::v_WndProc(
        CShellSnapComponent *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *lParam)
{
  __int64 v5; // rbx

  v5 = 0LL;
  if ( a3 == 833 )
    return CShellSnapComponent::_OnShellWindowManagementCallout((CShellSnapComponent *)((char *)this - 96), lParam);
  if ( a3 == 834 )
  {
    CShellSnapComponent::_OnShellWindowManagementNotification((CShellSnapComponent *)((char *)this - 96), lParam);
    return v5;
  }
  if ( a3 == 835 && *((_QWORD *)this + 1) )
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                     + 56LL))(
      CShellSnapComponent::s_spTrustedComponentForegroundControl,
      *((_QWORD *)this + 1),
      1LL);
  return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
}
