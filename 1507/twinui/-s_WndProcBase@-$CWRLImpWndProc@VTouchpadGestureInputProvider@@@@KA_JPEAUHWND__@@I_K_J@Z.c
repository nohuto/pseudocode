/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800BE370
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BE4D0 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITouchpadGestureInputProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BE8C0 (-Release@-$RuntimeClass@U-$InterfaceList@UITouchpadGestureInputProvider@@VNil@Details@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLImpWndProc<TouchpadGestureInputProvider>::s_WndProcBase(
        HWND hWnd,
        unsigned int a2,
        unsigned __int64 a3,
        LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  TouchpadGestureInputProvider *v9; // rdi
  __int64 (*v10)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, unsigned __int64, __int64); // r12
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 (__fastcall *v13)(TouchpadGestureInputProvider *); // rbx
  LONG_PTR v15; // rbx
  __int64 (*v16)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rdi

  if ( a2 == 129 )
  {
    v15 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)(v15 + 24) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v15);
      v16 = **(__int64 (***)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v15 + 16);
      if ( v16 == TouchpadGestureInputProvider::v_WndProc )
        return TouchpadGestureInputProvider::v_WndProc(
                 (TouchpadGestureInputProvider *)(v15 + 16),
                 hWnd,
                 0x81u,
                 a3,
                 (__int64)a4);
      else
        return ((__int64 (__fastcall *)(LONG_PTR, HWND, __int64, unsigned __int64, LONG_PTR *))v16)(
                 v15 + 16,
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
    v9 = (TouchpadGestureInputProvider *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (__int64 (*)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, unsigned __int64, __int64))**((_QWORD **)v9 + 2);
    if ( v10 == TouchpadGestureInputProvider::v_WndProc )
      v11 = TouchpadGestureInputProvider::v_WndProc(
              (TouchpadGestureInputProvider *)((char *)v9 + 16),
              hWnd,
              a2,
              a3,
              (__int64)a4);
    else
      v11 = ((__int64 (__fastcall *)(char *, HWND, _QWORD, unsigned __int64, LONG_PTR *))v10)(
              (char *)v9 + 16,
              hWnd,
              a2,
              a3,
              a4);
    v12 = v11;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *((_QWORD *)v9 + 3) = 0LL;
    }
    v13 = *(__int64 (__fastcall **)(TouchpadGestureInputProvider *))(*(_QWORD *)v9 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureInputProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureInputProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
    else
      v13(v9);
    return v12;
  }
}
