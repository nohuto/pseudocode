/*
 * XREFs of IsNetworkItem @ 0x1804F9A98
 * Callers:
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803EE3D0 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CFC40 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     CanWriteToFolderItem @ 0x1804D4AC4 (CanWriteToFolderItem.c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x180582CC4 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 * Callees:
 *     GetIdentityItemName @ 0x1805013C4 (GetIdentityItemName.c)
 */

__int64 __fastcall IsNetworkItem(__int64 a1)
{
  unsigned int IsNetworkPathW; // ebx
  LPCWSTR pszPath; // [rsp+38h] [rbp+10h] BYREF

  IsNetworkPathW = 0;
  if ( (int)GetIdentityItemName(a1, 2147647488LL, &pszPath) >= 0 )
  {
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsNetworkPathW;
}
