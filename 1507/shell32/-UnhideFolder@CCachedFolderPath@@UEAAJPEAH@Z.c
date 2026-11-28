/*
 * XREFs of ?UnhideFolder@CCachedFolderPath@@UEAAJPEAH@Z @ 0x18002A8A0
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFolderPath::UnhideFolder(LPCWSTR *this, int *a2)
{
  return CCachedFolderPath::_HideUnhideFolder(this, 0, a2);
}
