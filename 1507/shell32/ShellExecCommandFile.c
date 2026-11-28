/*
 * XREFs of ShellExecCommandFile @ 0x180309414
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x180308DE0 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049C3A0 (-DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x180309180 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     SHGetPrivateProfileInt @ 0x1804E49C8 (SHGetPrivateProfileInt.c)
 */

void __fastcall ShellExecCommandFile(const ITEMIDLIST *a1)
{
  int v1; // edx
  int v2; // ecx
  int v3; // r8d
  int v4; // r9d
  int v5; // ebx
  int v6; // edx
  const enum _PROGRESS_INVOKE_SETTING *i; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = 0;
  if ( SHGetPathFromIDListEx(a1, pszPath, 0x104u, 0) )
  {
    v6 = SHGetPrivateProfileInt(v2, v1, v3, v4, (__int64)pszPath);
    if ( v6 )
    {
      for ( i = &dword_180667690; v6 != *i; i += 4 )
      {
        if ( ++v5 )
          return;
      }
      (*(&funcs_180309495 + 2 * v5))(pszPath);
    }
  }
}
