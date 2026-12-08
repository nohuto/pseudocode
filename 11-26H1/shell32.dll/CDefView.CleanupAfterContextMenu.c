/*
 * XREFs of ?CleanupAfterContextMenu@CDefView@@AEAAXXZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?OnContextMenuDismiss@CDefView@@UEAAXXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::CleanupAfterContextMenu(CDefView *this)
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  void (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  FileExplorerTelemetry::DefView_CleanupAfterContextMenu((__int64)this);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 83);
  v4 = 0LL;
  v2 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 80);
  if ( v2 )
  {
    v3 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    v3(v2, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v4);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v4 + 48LL))(v4, this, 1LL);
    }
  }
  *((_DWORD *)this + 380) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
}
