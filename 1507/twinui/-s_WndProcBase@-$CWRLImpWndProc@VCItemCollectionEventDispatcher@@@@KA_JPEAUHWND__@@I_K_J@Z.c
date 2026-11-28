/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VCItemCollectionEventDispatcher@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1801266F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemCollectionEventDispatcher@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180124B80 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemCollectionEventDispatcher@@VNil@Details@WRL@Micro.c)
 *     ?v_WndProc@CItemCollectionEventDispatcher@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180126A30 (-v_WndProc@CItemCollectionEventDispatcher@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWRLImpWndProc<CItemCollectionEventDispatcher>::s_WndProcBase(
        HWND hWnd,
        unsigned int a2,
        unsigned __int64 a3,
        LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v9; // rdi
  __int64 (*v10)(CItemCollectionEventDispatcher *__hidden, HWND, unsigned int, unsigned __int64, __int64); // r12
  __int64 v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // r14
  void (__fastcall *v14)(_QWORD *); // rbx
  LONG_PTR v16; // rdi
  LONG_PTR v17; // r8

  if ( a2 == 129 )
  {
    v16 = *a4;
    if ( *a4 )
    {
      v17 = *a4;
      *(_QWORD *)(v16 + 24) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v17);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, unsigned __int64, LONG_PTR *))(v16 + 16))(
               v16 + 16,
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
    v10 = *(__int64 (**)(CItemCollectionEventDispatcher *__hidden, HWND, unsigned int, unsigned __int64, __int64))v9[2];
    if ( v10 == CItemCollectionEventDispatcher::v_WndProc )
      v11 = CItemCollectionEventDispatcher::v_WndProc(
              (CItemCollectionEventDispatcher *)(v9 + 2),
              hWnd,
              a2,
              a3,
              (__int64)a4);
    else
      v11 = ((__int64 (__fastcall *)(_QWORD *, HWND, _QWORD, unsigned __int64, LONG_PTR *))v10)(
              v9 + 2,
              hWnd,
              a2,
              a3,
              a4);
    v13 = v11;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      v9[3] = 0LL;
    }
    v14 = *(void (__fastcall **)(_QWORD *))(*v9 + 16LL);
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v9,
        v12);
    else
      v14(v9);
    return v13;
  }
}
