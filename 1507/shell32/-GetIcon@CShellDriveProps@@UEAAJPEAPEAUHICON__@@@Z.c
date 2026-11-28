/*
 * XREFs of ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180295BF0
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180045778 (SHFullIDListFromFolderAndRelativeItem.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CShellDriveProps::GetIcon(CShellDriveProps *this, HICON *a2)
{
  int v3; // ebx
  UINT v4; // r9d
  LPCWSTR pszPath; // [rsp+30h] [rbp-2E8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2D8h] BYREF

  *a2 = 0LL;
  v3 = SHFullIDListFromFolderAndRelativeItem(
         *((IUnknown **)this + 2),
         *((const ITEMIDLIST **)this + 3),
         (LPITEMIDLIST *)&pszPath);
  if ( v3 >= 0 )
  {
    psfi.hIcon = 0LL;
    memset_0(&psfi.iIcon, 0, 0x2B0uLL);
    if ( SHGetFileInfoW_0(pszPath, 0, &psfi, v4, 0x128u) )
      *a2 = psfi.hIcon;
    else
      v3 = -2147467259;
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v3;
}
