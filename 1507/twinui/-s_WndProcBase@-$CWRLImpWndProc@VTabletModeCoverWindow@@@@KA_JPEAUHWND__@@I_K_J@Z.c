/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18004AE40
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004AFF0 (-v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIPerMonitorShellPositionerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180493F5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180493F5C.c)
 */

__int64 __fastcall CWRLImpWndProc<TabletModeCoverWindow>::s_WndProcBase(
        HWND hWnd,
        unsigned int a2,
        unsigned __int64 a3,
        LONG_PTR *a4)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  __int64 (*v10)(TabletModeCoverWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rbp
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v13; // rdi
  __int64 (*v14)(TabletModeCoverWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64); // r12
  __int64 v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // rsi

  if ( a2 == 129 )
  {
    v8 = *a4;
    if ( *a4 )
    {
      v9 = *a4;
      *(_QWORD *)(v8 + 88) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      v10 = **(__int64 (***)(TabletModeCoverWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v8 + 80);
      if ( v10 == TabletModeCoverWindow::v_WndProc )
        return TabletModeCoverWindow::v_WndProc((TabletModeCoverWindow *)(v8 + 80), hWnd, 0x81u, a3, (__int64)a4);
      else
        return ((__int64 (__fastcall *)(LONG_PTR, HWND, __int64, unsigned __int64, LONG_PTR *))v10)(
                 v8 + 80,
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
    v13 = (_QWORD *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IPerMonitorShellPositionerManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(WindowLongPtrW);
    v14 = *(__int64 (**)(TabletModeCoverWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64))v13[10];
    if ( v14 == TabletModeCoverWindow::v_WndProc )
      v15 = TabletModeCoverWindow::v_WndProc((TabletModeCoverWindow *)(v13 + 10), hWnd, a2, a3, (__int64)a4);
    else
      v15 = ((__int64 (__fastcall *)(_QWORD *, HWND, _QWORD, unsigned __int64, LONG_PTR *))v14)(
              v13 + 10,
              hWnd,
              a2,
              a3,
              a4);
    v17 = v15;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      v13[11] = 0LL;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v13 + 76), v16) )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))(*v13 + 40LL))(v13, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v17;
  }
}
