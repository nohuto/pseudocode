/*
 * XREFs of ?ReadTileItemProperties_FileSystemMode@@YAXPEAUIShellItem2@@PEAVCTileLayoutData@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1802B69B8
 * Callers:
 *     ?CFileSystemTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayoutData@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1802B6674 (-CFileSystemTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayo.c)
 * Callees:
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IPropertyStore_GetUInt64 @ 0x180519E28 (IPropertyStore_GetUInt64.c)
 */

__int64 __fastcall ReadTileItemProperties_FileSystemMode(struct IShellItem *a1, __int64 a2, int a3)
{
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 == 8 )
  {
    *(_DWORD *)(a2 + 28) = 1;
    *(_DWORD *)(a2 + 24) = 0;
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, GUID *, __int64 *))a1->lpVtbl[1].QueryInterface)(
           a1,
           8LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v7) >= 0
      && (int)IPropertyStore_GetUInt64(v7, &PKEY_Launcher_Order, v6) >= 0 )
    {
      *(_QWORD *)(a2 + 16) = v6[0];
    }
    return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  else
  {
    result = IShellItem_IsFolder(a1);
    *(_DWORD *)(a2 + 28) = result == 0;
    *(_DWORD *)(a2 + 24) = result != 0;
  }
  return result;
}
