/*
 * XREFs of ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x1803F680C
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F70D0 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
        ComponentUIHostedAppFrame *this,
        WPARAM a2,
        LPARAM a3)
{
  DWORD MessagePos; // eax
  __int16 v7; // bx
  int v8; // ebx
  HWND Ancestor; // rax
  struct tagMSG v11; // [rsp+28h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+20h] BYREF

  MessagePos = GetMessagePos();
  v7 = MessagePos;
  LODWORD(ppvOut) = MessagePos;
  v11.hwnd = (HWND)*((_QWORD *)this + 14);
  v11.message = 256;
  v11.wParam = a2;
  v11.lParam = a3;
  v11.time = GetMessageTime();
  v11.pt.x = v7;
  v11.pt.y = SWORD1(ppvOut);
  *((_DWORD *)&v11.pt + 2) = 0;
  v8 = IsVK_TABCycler(&v11);
  if ( v8 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 6),
           &IID_IFileDialogPrivate,
           &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, bool))(*(_QWORD *)ppvOut + 216LL))(ppvOut, v8 > 0) >= 0 )
    {
      Ancestor = GetAncestor(*((HWND *)this + 14), 2u);
      SetForegroundWindow(Ancestor);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0;
}
