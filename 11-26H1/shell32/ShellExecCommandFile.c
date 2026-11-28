/*
 * XREFs of ShellExecCommandFile @ 0x180410504
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x18040FC10 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DD9C0 (-DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x180410110 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     SHGetPrivateProfileInt @ 0x180544918 (SHGetPrivateProfileInt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall ShellExecCommandFile(const ITEMIDLIST *a1)
{
  int result; // eax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v6; // edx
  int i; // ecx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetPathFromIDListEx(a1, pszPath, 0x104u, 0);
  if ( result )
  {
    result = SHGetPrivateProfileInt(v3, v2, v4, v5, (__int64)pszPath);
    v6 = result;
    if ( result )
    {
      for ( i = 0; !i; i = 1 )
      {
        result = 0;
        if ( v6 == unk_18060C908 )
          return ((__int64 (__fastcall *)(WCHAR *))funcs_180410578)(pszPath);
      }
    }
  }
  return result;
}
