/*
 * XREFs of ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180344E34
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1800E0FCC (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011A100 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18013FF1C (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CDefView::ShouldShowMiniMenu(const struct _ITEMIDLIST_ABSOLUTE **this, __int16 a2)
{
  struct IShellItemArray *v4; // rdx
  __int16 LocationContext; // di
  int v6; // ebx
  bool v7; // di
  bool v8; // al
  int v9; // ebx
  bool v10; // bl
  struct IShellItemArray *v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0LL;
  v12 = 0LL;
  if ( (a2 & 0x80u) != 0 )
  {
    v12 = 0LL;
    CDefView::_GetItems((CDefView *)this, 1, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v12);
    v4 = v12;
  }
  LocationContext = CDefView::GetLocationContext((__int64)this, v4);
  v6 = a2 & 0x100;
  v7 = !IsUnderControlPanel(this[101]) && (LocationContext & 0x7FF) != 0;
  v8 = GetKeyState(121) < 0 && v6;
  if ( v7 && (v8 || !v6) )
  {
    CDefView::TryGetContextMenuPresenter((__int64)this, &v13);
    v9 = (v13 != 0) - 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v10 = v9 != -1;
  }
  else
  {
    v10 = 0;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return v10;
}
