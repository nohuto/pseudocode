/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VCMultitaskingViewFrame@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180098C50
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECMultitaskingViewFrame@@UEAAPEAXI@Z @ 0x18009AC00 (--_ECMultitaskingViewFrame@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CWRLImpWndProc<CMultitaskingViewFrame>::s_WndProcBase(
        HWND hWnd,
        unsigned int a2,
        unsigned __int64 a3,
        LONG_PTR *a4)
{
  LONG_PTR v8; // rbx
  LONG_PTR v9; // r8
  __int64 (*v10)(CMultitaskingViewFrame *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rdi
  LONG_PTR WindowLongPtrW; // rax
  CMultitaskingViewFrame *v13; // rdi
  __int64 (*v14)(CMultitaskingViewFrame *__hidden, HWND, unsigned int, unsigned __int64, __int64); // r12
  __int64 v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // r14
  __int64 (__fastcall *v18)(CMultitaskingViewFrame *); // rbx
  void *(__fastcall *v19)(CMultitaskingViewFrame *__hidden, unsigned int); // rbx

  if ( a2 != 129 )
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v13 = (CMultitaskingViewFrame *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v14 = (__int64 (*)(CMultitaskingViewFrame *__hidden, HWND, unsigned int, unsigned __int64, __int64))**((_QWORD **)v13 + 4);
    if ( v14 == CMultitaskingViewFrame::v_WndProc )
      v15 = CMultitaskingViewFrame::v_WndProc((CMultitaskingViewFrame *)((char *)v13 + 32), hWnd, a2, a3, (__int64)a4);
    else
      v15 = ((__int64 (__fastcall *)(char *, HWND, _QWORD, unsigned __int64, LONG_PTR *))v14)(
              (char *)v13 + 32,
              hWnd,
              a2,
              a3,
              a4);
    v17 = v15;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *((_QWORD *)v13 + 5) = 0LL;
    }
    v18 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *))(*(_QWORD *)v13 + 16LL);
    if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((CMultitaskingViewFrame *)((char *)v13 + 28), v16) )
        return v17;
      v19 = *(void *(__fastcall **)(CMultitaskingViewFrame *__hidden, unsigned int))(*(_QWORD *)v13 + 208LL);
      if ( v19 == CMultitaskingViewFrame::`vector deleting destructor' )
        CMultitaskingViewFrame::`vector deleting destructor'(v13, 1u);
      else
        v19(v13, 1u);
      v13 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
        return v17;
      v18 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                               + 16LL);
    }
    v18(v13);
    return v17;
  }
  v8 = *a4;
  if ( !*a4 )
    return 0LL;
  v9 = *a4;
  *(_QWORD *)(v8 + 40) = hWnd;
  SetWindowLongPtrW(hWnd, 0, v9);
  v10 = **(__int64 (***)(CMultitaskingViewFrame *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v8 + 32);
  if ( v10 == CMultitaskingViewFrame::v_WndProc )
    return CMultitaskingViewFrame::v_WndProc((CMultitaskingViewFrame *)(v8 + 32), hWnd, a2, a3, (__int64)a4);
  else
    return ((__int64 (__fastcall *)(LONG_PTR, HWND, __int64, unsigned __int64, LONG_PTR *))v10)(
             v8 + 32,
             hWnd,
             129LL,
             a3,
             a4);
}
