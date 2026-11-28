/*
 * XREFs of ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x18010268C
 * Callers:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1801025AC (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopBrowser::_PeekForAMessage(HWND *this)
{
  unsigned int v2; // ebx
  UINT message; // ecx
  HWND v4; // rcx
  HACCEL v5; // rdx
  HWND Parent; // rax
  tagMSG Msg; // [rsp+38h] [rbp-40h] BYREF

  v2 = 1;
  memset(&Msg, 0, sizeof(Msg));
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    return 0LL;
  message = Msg.message;
  if ( Msg.message != 18 )
  {
    if ( Msg.message - 513 <= 2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(
        *(_QWORD *)&Msg.message,
        &Shell32_CDesktopBrowser_LButtonAction_Info,
        Msg.message);
      message = Msg.message;
    }
    if ( this[18] )
    {
      if ( message == 256 && (Msg.wParam == 117 || Msg.wParam == 9) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        Parent = GetParent(Msg.hwnd);
        SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
        SendMessageW(this[30], 0x55Cu, 1uLL, 1LL);
        return 2LL;
      }
      v4 = this[20];
      if ( v4 && !(*(unsigned int (__fastcall **)(HWND, tagMSG *))(*(_QWORD *)v4 + 40LL))(v4, &Msg) )
        return 2LL;
      v5 = (HACCEL)this[25];
      if ( v5 )
      {
        if ( TranslateAcceleratorW(this[18], v5, &Msg) )
          return 2LL;
      }
    }
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    return 2LL;
  }
  if ( Msg.lParam == 1 )
    return 3;
  return v2;
}
