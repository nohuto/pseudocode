/*
 * XREFs of ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     __
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
int __fastcall CDefView::GetLocationContext(__int64 a1, struct IShellItemArray *a2)
{
  int v4; // ebx
  int ItemAt; // eax
  int result; // eax
  int v7[4]; // [rsp+20h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-20h]
  struct IShellItem *v9; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( !a2 )
  {
    v4 = 2 - ((*(_DWORD *)(a1 + 888) & 0x10000000) != 0);
    goto LABEL_24;
  }
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  ItemAt = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v9);
  if ( ItemAt < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      2239LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)ItemAt,
      v7[0]);
  }
  if ( !IsFileSystemItem(v9) )
  {
    GetCLSID((__int64)v7, (__int64 *)v9);
    if ( v8 )
    {
      if ( _(v7, &CLSID_RecycleBin) )
      {
        v4 = 32;
        goto LABEL_23;
      }
      if ( _(v7, &CLSID_MyComputer) || _(v7, &CLSID_NetworkExplorerFolder) || _(v7, &CLSID_UsersLibrariesFolder) )
      {
        v4 = 64;
        goto LABEL_23;
      }
      if ( _(v7, &CLSID_LibraryFolder) )
      {
        v4 = 128;
        goto LABEL_23;
      }
      if ( _(v7, &CLSID_ControlPanelCategory) )
      {
        v4 = 256;
        goto LABEL_23;
      }
      if ( _(v7, &GUID_e7e4bc40_e76a_11ce_a9bb_00aa004ae837) )
      {
        v4 = 512;
        goto LABEL_23;
      }
      if ( _(v7, &CLSID_DesktopSpotlight) )
      {
        v4 = 1024;
        goto LABEL_23;
      }
    }
    v4 = 0;
    goto LABEL_23;
  }
  v4 = 8;
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
LABEL_24:
  result = v4 | 0x10000;
  if ( (*(_DWORD *)(a1 + 888) & 0x10000000) == 0 )
  {
    return v4;
  }
  return result;
}
