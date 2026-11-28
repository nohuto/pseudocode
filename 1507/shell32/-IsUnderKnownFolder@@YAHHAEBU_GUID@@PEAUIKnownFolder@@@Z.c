/*
 * XREFs of ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x18043496C
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802A1B10 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     FreeKnownFolderDefinitionFields @ 0x180200960 (FreeKnownFolderDefinitionFields.c)
 *     ?IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z @ 0x180434918 (-IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z.c)
 */

__int64 __fastcall IsUnderKnownFolder(int a1, const struct _GUID *a2, struct IKnownFolder *a3)
{
  unsigned int v5; // esi
  int v6; // eax
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+20h] [rbp-98h] BYREF

  v5 = 0;
  v6 = ((__int64 (__fastcall *)(struct IKnownFolder *, KNOWNFOLDER_DEFINITION *))a3->lpVtbl->GetFolderDefinition)(
         a3,
         &pKFD);
  if ( v6 < 0 )
  {
    return v6 == -2147467263;
  }
  else
  {
    if ( a1 || (pKFD.dwAttributes & 2) == 0 )
    {
      if ( (unsigned int)IsKnownFolderChild(a2, &pKFD) )
        v5 = 1;
    }
    FreeKnownFolderDefinitionFields(&pKFD);
  }
  return v5;
}
