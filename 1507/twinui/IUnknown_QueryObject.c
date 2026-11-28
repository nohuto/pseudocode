/*
 * XREFs of IUnknown_QueryObject @ 0x180531834
 * Callers:
 *     ?_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800052D4 (-_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?ReloadStateForThemeOrColorChange@CFileSystemTileHost@@UEAAJXZ @ 0x1802A6540 (-ReloadStateForThemeOrColorChange@CFileSystemTileHost@@UEAAJXZ.c)
 *     ?SetItemCollection@CFileSystemTileHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1802A6BB0 (-SetItemCollection@CFileSystemTileHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnSelectAll@CPickerController@@UEAAJXZ @ 0x180417520 (-OnSelectAll@CPickerController@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IUnknown_QueryObject(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a1 )
  {
    v7 = (**a1)(a1, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
