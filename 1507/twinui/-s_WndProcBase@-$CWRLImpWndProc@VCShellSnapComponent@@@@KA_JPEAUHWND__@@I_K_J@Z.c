/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VCShellSnapComponent@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800CCE40
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CShellSnapComponent@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CCF90 (-v_WndProc@CShellSnapComponent@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UITabletModeViewManager@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiMouseInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CD770 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UIT.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWRLImpWndProc<CShellSnapComponent>::s_WndProcBase(
        HWND hWnd,
        unsigned int a2,
        unsigned __int64 a3,
        LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v9; // rdi
  __int64 (*v10)(CShellSnapComponent *__hidden, HWND, unsigned int, unsigned __int64, __int64); // r12
  __int64 v11; // rax
  __int64 v12; // r14
  void (__fastcall *v13)(_QWORD *); // rbx
  LONG_PTR v15; // rbx
  LONG_PTR v16; // r8
  __int64 (*v17)(CShellSnapComponent *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rdi

  if ( a2 == 129 )
  {
    v15 = *a4;
    if ( *a4 )
    {
      v16 = *a4;
      *(_QWORD *)(v15 + 104) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v16);
      v17 = **(__int64 (***)(CShellSnapComponent *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v15 + 96);
      if ( v17 == CShellSnapComponent::v_WndProc )
        return CShellSnapComponent::v_WndProc((CShellSnapComponent *)(v15 + 96), hWnd, 0x81u, a3, (__int64)a4);
      else
        return ((__int64 (__fastcall *)(LONG_PTR, HWND, __int64, unsigned __int64, LONG_PTR *))v17)(
                 v15 + 96,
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
    v9 = (_QWORD *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = *(__int64 (**)(CShellSnapComponent *__hidden, HWND, unsigned int, unsigned __int64, __int64))v9[12];
    if ( v10 == CShellSnapComponent::v_WndProc )
      v11 = CShellSnapComponent::v_WndProc((CShellSnapComponent *)(v9 + 12), hWnd, a2, a3, (__int64)a4);
    else
      v11 = ((__int64 (__fastcall *)(_QWORD *, HWND, _QWORD, unsigned __int64, LONG_PTR *))v10)(
              v9 + 12,
              hWnd,
              a2,
              a3,
              a4);
    v12 = v11;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      v9[13] = 0LL;
    }
    v13 = *(void (__fastcall **)(_QWORD *))(*v9 + 16LL);
    if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITabletModeViewManager,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITabletModeViewManager,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
    else
      v13(v9);
    return v12;
  }
}
