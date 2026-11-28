/*
 * XREFs of SHGetPrivateProfileString @ 0x1804E4A80
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180308F70 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x180309180 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x1804426B0 (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     SHGetCachedPrivateProfile @ 0x180033EE8 (SHGetCachedPrivateProfile.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPrivateProfileStringEx @ 0x1804E4B24 (SHGetPrivateProfileStringEx.c)
 */

__int64 __fastcall SHGetPrivateProfileString(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int v10; // esi
  unsigned __int64 v12; // [rsp+28h] [rbp-30h]
  LPVOID pv[3]; // [rsp+40h] [rbp-18h] BYREF

  v10 = SHGetCachedPrivateProfile(a7, 0, pv);
  if ( v10 >= 0 )
  {
    LODWORD(v12) = a6;
    v10 = SHGetPrivateProfileStringEx(a1, a2, a3, 0, a5, v12, pv[0]);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
  }
  return (unsigned int)v10;
}
