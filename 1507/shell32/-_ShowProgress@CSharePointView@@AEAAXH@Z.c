/*
 * XREFs of ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x18042E680
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18042C4E0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x18042CFD4 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18042E8E0 (-s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CSharePointView::_ShowProgress(HWND *this, int a2)
{
  HWND Window; // rax
  HWND v5; // rcx
  tagRECT Rect; // [rsp+60h] [rbp-28h] BYREF

  KillTimer(this[228], 0x2AuLL);
  if ( a2 )
  {
    GetClientRect(this[228], &Rect);
    Window = SHFusionCreateWindowEx(
               0,
               L"SysAnimate32",
               0LL,
               0x54000007u,
               0,
               0,
               Rect.right - Rect.left,
               Rect.bottom - Rect.top,
               this[228],
               0LL,
               g_hinst,
               0LL);
    this[230] = Window;
    if ( Window )
    {
      SendMessageW(Window, 0x467u, (WPARAM)g_hinst, (LPARAM)L"#150");
      ShowWindow(this[229], 0);
    }
  }
  else
  {
    v5 = this[230];
    if ( v5 )
    {
      DestroyWindow(v5);
      this[230] = 0LL;
    }
  }
}
