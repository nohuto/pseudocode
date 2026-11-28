/*
 * XREFs of ?_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z @ 0x18030F2A8
 * Callers:
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x18030E210 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_UpdateTravelLog@CTravelEntry@@IEAAJPEAUIUnknown@@HH@Z @ 0x18030F894 (-_UpdateTravelLog@CTravelEntry@@IEAAJPEAUIUnknown@@HH@Z.c)
 */

__int64 __fastcall CTravelEntry::_InvokeExternal(CTravelEntry *this, struct IUnknown *a2)
{
  HWND v4; // rbx
  int v5; // eax
  unsigned int v6; // r14d
  CTravelEntry *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-51h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+40h] [rbp-49h] BYREF
  __int64 v14; // [rsp+70h] [rbp-19h] BYREF
  RECT rcNormalPosition; // [rsp+78h] [rbp-11h]

  phwnd = 0LL;
  IUnknown_GetWindow(a2, &phwnd);
  memset_0((char *)&v14 + 4, 0, 0x38uLL);
  v4 = phwnd;
  v14 = 60LL;
  if ( phwnd )
  {
    memset_0(&wndpl.flags, 0, 0x28uLL);
    wndpl.length = 44;
    GetWindowPlacement(v4, &wndpl);
    v5 = 1;
    if ( wndpl.showCmd == 3 )
      v5 = 5;
    HIDWORD(v14) = v5;
    rcNormalPosition = wndpl.rcNormalPosition;
  }
  (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13), &v14);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 12) + 112LL))(
         *((_QWORD *)this + 12),
         4LL,
         0LL);
  if ( IUnknown_QueryService(a2, &IID_IWebBrowserApp, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 328LL))(ppvOut, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CTravelEntry::_UpdateTravelLog(v7, a2, v8, v9);
  return v6;
}
