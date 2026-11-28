/*
 * XREFs of ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x180024118
 * Callers:
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180023FA0 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?s_ExecuteUriScheme@?A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C6EB4 (-s_ExecuteUriScheme@-A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@Appli.c)
 *     _lambda_231063ab5936c781c9ed0fda0eaef498_::operator() @ 0x18030DD0C (_lambda_231063ab5936c781c9ed0fda0eaef498_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805A361C (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CExecuteItem::SetInvokePointFromHWND(CExecuteItem *this, HWND a2)
{
  LONG left; // eax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( GetWindowRect(a2, &Rect) )
  {
    left = Rect.left;
    *((_DWORD *)this + 1) |= 0x20000000u;
    *((_DWORD *)this + 24) = left;
    *((_DWORD *)this + 25) = Rect.top;
  }
}
