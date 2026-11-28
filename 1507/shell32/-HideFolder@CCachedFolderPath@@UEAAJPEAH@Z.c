/*
 * XREFs of ?HideFolder@CCachedFolderPath@@UEAAJPEAH@Z @ 0x1803D1A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFolderPath::HideFolder(LPCWSTR *this, int *a2)
{
  return CCachedFolderPath::_HideUnhideFolder(this, 1, a2);
}
