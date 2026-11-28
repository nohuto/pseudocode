/*
 * XREFs of ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18013FF1C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180205190 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180213C34 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180336DD8 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180344E34 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18006DD2C (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180140864 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z @ 0x1801D2B24 (-GetCLSID@@YA-AV-$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
  ItemAt = IShellItemArray_GetItemAt(a2, 0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v9);
  if ( ItemAt < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x8BF,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)ItemAt,
      v7[0]);
  if ( !IsFileSystemItem(v9) )
  {
    GetCLSID(v7, v9);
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
    return v4;
  return result;
}
