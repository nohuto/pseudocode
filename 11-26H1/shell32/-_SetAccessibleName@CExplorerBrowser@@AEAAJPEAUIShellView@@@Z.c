/*
 * XREFs of ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1801D6A00
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18007287C (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z @ 0x180326A10 (-SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_SetAccessibleName(LPCWSTR *this, IUnknown *a2)
{
  struct IShellViewVtbl *lpVtbl; // rax
  HRESULT Window; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = (struct IShellViewVtbl *)a2->lpVtbl;
  v7 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_95a391c5_9ed4_4c28_8401_ab9e06719e11,
         &v7) < 0 )
  {
    phwnd = 0LL;
    Window = IUnknown_GetWindow(a2, &phwnd);
    if ( Window >= 0 )
      SetWindowTextW(phwnd, this[60]);
  }
  else
  {
    Window = (*(__int64 (__fastcall **)(__int64, LPCWSTR))(*(_QWORD *)v7 + 24LL))(v7, this[60]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Window;
}
