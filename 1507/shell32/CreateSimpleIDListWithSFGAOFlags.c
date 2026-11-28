/*
 * XREFs of CreateSimpleIDListWithSFGAOFlags @ 0x1804F0CE4
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180350830 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     GetFileAttributesFromSFGAOFlags @ 0x180045FA8 (GetFileAttributesFromSFGAOFlags.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CreateSimpleIDListWithSFGAOFlags(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // esi
  IBindCtx *pbc; // [rsp+30h] [rbp-488h] BYREF
  struct _WIN32_FIND_DATAW v7; // [rsp+40h] [rbp-478h] BYREF
  WCHAR pszName[264]; // [rsp+290h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( (unsigned int)SHExpandEnvironmentStringsW(a1, pszName, 260LL) )
  {
    memset_0(&v7, 0, sizeof(v7));
    v7.dwFileAttributes = GetFileAttributesFromSFGAOFlags(1610612736);
    v4 = _CreateFileSysBindCtx(0LL, &v7, &pbc);
    if ( v4 >= 0 )
    {
      v4 = SHParseDisplayName(pszName, pbc, a3, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
