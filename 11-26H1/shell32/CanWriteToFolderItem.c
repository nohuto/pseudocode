/*
 * XREFs of CanWriteToFolderItem @ 0x180526DD4
 * Callers:
 *     IsValidSaveLocationUsingFlags @ 0x180527B88 (IsValidSaveLocationUsingFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x180324F54 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CanWriteToFolderItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v3; // ebx
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  lpFileName = 0LL;
  v3 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &lpFileName) >= 0 )
  {
    v3 = 0;
    FileW = CreateFileW(lpFileName, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v3 = 1;
      CloseHandle(FileW);
    }
    CoTaskMemFree((LPVOID)lpFileName);
    if ( !v3 && !(unsigned int)IsNetworkItem(a1) )
      LOBYTE(v3) = (unsigned int)CheckElevatedPermissionToShellItem(a1, 1179926LL) == 0;
  }
  return v3;
}
