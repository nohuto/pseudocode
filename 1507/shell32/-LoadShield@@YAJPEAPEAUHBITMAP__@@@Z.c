/*
 * XREFs of ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804EBFC0
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073100 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x18034B5D0 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18037A110 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1804EB198 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000959C (CreateBitmapFromIcon.c)
 *     LoadIconWithScaleDown @ 0x1800BDCB4 (LoadIconWithScaleDown.c)
 */

__int64 __fastcall LoadShield(HBITMAP *a1)
{
  int v2; // ebx
  int v3; // ebx
  __int64 v4; // r8
  int SystemMetrics; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  HICON hIcon; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  SystemMetrics = GetSystemMetrics(49);
  v2 = SystemMetrics;
  v7 = GetSystemMetrics(50);
  v3 = LoadIconWithScaleDown(0LL, (PCWSTR)0x4E, v2, v7, &hIcon);
  if ( v3 >= 0 )
  {
    v3 = CreateBitmapFromIcon(hIcon, 0, v4, &SystemMetrics, a1);
    DestroyIcon(hIcon);
  }
  return (unsigned int)v3;
}
