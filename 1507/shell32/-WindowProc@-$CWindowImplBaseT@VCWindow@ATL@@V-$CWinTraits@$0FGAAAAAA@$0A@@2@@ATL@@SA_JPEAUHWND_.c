/*
 * XREFs of ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804AD0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LRESULT __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::WindowProc(
        __int64 a1,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 (__fastcall **v10)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD); // rax
  int v11; // eax
  LONG_PTR WindowLongPtrW; // rbx
  __int64 (__fastcall **v14)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD); // rax
  __int64 v15; // rdi
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  UINT v17; // [rsp+48h] [rbp-21h]
  WPARAM v18; // [rsp+50h] [rbp-19h]
  LPARAM v19; // [rsp+58h] [rbp-11h]
  __int64 v20; // [rsp+60h] [rbp-9h]
  __int64 v21; // [rsp+68h] [rbp-1h]
  LRESULT v22; // [rsp+70h] [rbp+7h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 8);
  v20 = 0LL;
  v21 = 0LL;
  v16 = v5;
  *(_QWORD *)(a1 + 48) = &v16;
  v10 = *(__int64 (__fastcall ***)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD))a1;
  v17 = a2;
  v18 = a3;
  v19 = a4;
  v11 = (*v10)(a1, v5, a2, a3, a4, &v22, 0);
  *(_QWORD *)(a1 + 48) = v4;
  if ( !v11 )
  {
    if ( a2 != 130 )
      return CallWindowProcW(*(WNDPROC *)(a1 + 56), *(HWND *)(a1 + 8), a2, a3, a4);
    WindowLongPtrW = GetWindowLongPtrW(*(HWND *)(a1 + 8), -4);
    v22 = CallWindowProcW(*(WNDPROC *)(a1 + 56), *(HWND *)(a1 + 8), 0x82u, a3, a4);
    if ( *(LRESULT (__stdcall **)(HWND, UINT, WPARAM, LPARAM))(a1 + 56) != DefWindowProcW
      && GetWindowLongPtrW(*(HWND *)(a1 + 8), -4) == WindowLongPtrW )
    {
      SetWindowLongPtrW(*(HWND *)(a1 + 8), -4, *(_QWORD *)(a1 + 56));
    }
    v14 = *(__int64 (__fastcall ***)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD))a1;
    v15 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    ((void (__fastcall *)(__int64, __int64))v14[2])(a1, v15);
  }
  return v22;
}
