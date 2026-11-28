/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VTabletModeInputHandler@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1804CDF10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18032BB0C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeInputHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1804CDA78 (-InternalRelease@-$ComPtr@VTabletModeInputHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CWRLImpWndProc<TabletModeInputHandler>::s_WndProcBase(
        HWND hWnd,
        unsigned int a2,
        __int64 a3,
        LONG_PTR *a4)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  volatile int *WindowLongPtrW; // rax
  volatile int *v12; // rdx
  volatile int *v13; // rbp
  __int64 v14; // rbx
  volatile int *v15; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 129 )
  {
    v8 = *a4;
    if ( *a4 )
    {
      v9 = *a4;
      *(_QWORD *)(v8 + 24) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, __int64, LONG_PTR *))(v8 + 16))(
               v8 + 16,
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
    WindowLongPtrW = (volatile int *)GetWindowLongPtrW(hWnd, 0);
    v13 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    v15 = WindowLongPtrW;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      (__int64)WindowLongPtrW,
      v12);
    v14 = (**((__int64 (__fastcall ***)(__int64, HWND, _QWORD, __int64, LONG_PTR *))v13 + 2))(
            (__int64)(v13 + 4),
            hWnd,
            a2,
            a3,
            a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *((_QWORD *)v13 + 3) = 0LL;
    }
    Microsoft::WRL::ComPtr<TabletModeInputHandler>::InternalRelease(&v15);
    return v14;
  }
}
