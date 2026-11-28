/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VAppBarInvoker@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18024BE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINowPlayingSessionInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2F60 (-Release@-$RuntimeClass@U-$InterfaceList@UINowPlayingSessionInfo@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180278D5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVUserIdent.c)
 */

__int64 __fastcall CWRLImpWndProc<AppBarInvoker>::s_WndProcBase(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  LONG_PTR WindowLongPtrW; // rax
  __int64 v12; // rsi
  volatile int *v13; // rdx
  __int64 v14; // rbx

  if ( a2 == 129 )
  {
    v8 = *a4;
    if ( *a4 )
    {
      v9 = *a4;
      *(_QWORD *)(v8 + 48) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, __int64, LONG_PTR *))(v8 + 40))(
               v8 + 40,
               hWnd,
               129LL,
               a3,
               a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v12 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(WindowLongPtrW);
    v14 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, __int64, LONG_PTR *))(v12 + 40))(
            v12 + 40,
            hWnd,
            a2,
            a3,
            a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v12 + 48) = 0LL;
    }
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v12,
      v13);
    return v14;
  }
}
