/*
 * XREFs of ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x180336364
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?OnContextMenuDismiss@CDefView@@UEAAXXZ @ 0x180340070 (-OnContextMenuDismiss@CDefView@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ @ 0x180336B10 (-DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::CleanupAfterContextMenu(CDefView *this)
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  void (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  FileExplorerTelemetry::DefView_CleanupAfterContextMenu();
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 83);
  v4 = 0LL;
  v2 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 80);
  if ( v2 )
  {
    v3 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    v3(v2, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v4);
    if ( v4 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v4 + 48LL))(v4, this, 1LL);
  }
  *((_DWORD *)this + 380) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
}
