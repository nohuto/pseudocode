/*
 * XREFs of ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x1803FF5FC
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC46C (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_GetIconPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FFC10 (-_GetIconPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     GetFolderString @ 0x1800BE214 (GetFolderString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     FreeKnownFolderDefinitionFields @ 0x180200960 (FreeKnownFolderDefinitionFields.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180240420 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1803FED84 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     SHMapUrlToZone @ 0x1804FC650 (SHMapUrlToZone.c)
 */

__int64 __fastcall CFSFolder::_GetFolderIconPath(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        int *a6)
{
  unsigned int v6; // r13d
  __int64 v7; // rax
  int v9; // r12d
  int v10; // r14d
  int v11; // eax
  __int64 v12; // rdx
  int v14; // [rsp+30h] [rbp-D0h]
  CFSFolder *v16; // [rsp+40h] [rbp-C0h] BYREF
  struct ICachedPrivateProfile *v17; // [rsp+48h] [rbp-B8h] BYREF
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t String[20]; // [rsp+C8h] [rbp-38h] BYREF
  WCHAR pszPathIn[264]; // [rsp+F0h] [rbp-10h] BYREF

  v16 = this;
  *a4 = 0;
  v6 = 0;
  v7 = *((_QWORD *)this + 39);
  v19 = a3;
  if ( (*(int (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(v7 + 72))(
         (char *)this + 312,
         a2,
         pszPathIn,
         260LL) < 0 )
    goto LABEL_31;
  v9 = 0;
  v10 = 0;
  v14 = 0;
  if ( v19 || (int)CFSFolder::_GetDesktopIniForItem(v16, a2, &v17) < 0 )
    goto LABEL_13;
  if ( (unsigned int)GetFolderString(
                       (__int64)v17,
                       (__int64)L".ShellClassInfo",
                       (__int64)L"IconResource",
                       (char *)a4,
                       260) )
  {
    v11 = PathParseIconLocationW(a4);
  }
  else
  {
    if ( !(unsigned int)GetFolderString(
                          (__int64)v17,
                          (__int64)L".ShellClassInfo",
                          (__int64)L"IconFile",
                          (char *)a4,
                          260) )
      goto LABEL_12;
    if ( !a6 )
      goto LABEL_11;
    if ( !(unsigned int)GetFolderString(
                          (__int64)v17,
                          (__int64)L".ShellClassInfo",
                          (__int64)L"IconIndex",
                          (char *)String,
                          16) )
      goto LABEL_12;
    v11 = _wtoi(String);
  }
  v9 = v11;
LABEL_11:
  v10 = 1;
LABEL_12:
  (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v17 + 16LL))(v17);
  if ( !v10 )
  {
LABEL_13:
    if ( !*((_QWORD *)v16 + 82)
      && SHCoCreateInstance(
           0LL,
           &CLSID_KnownFolderManager,
           0LL,
           &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
           (void **)v16 + 82) < 0
      || (*(int (__fastcall **)(_QWORD, WCHAR *, _QWORD, CFSFolder **))(**((_QWORD **)v16 + 82) + 80LL))(
           *((_QWORD *)v16 + 82),
           pszPathIn,
           0LL,
           &v16) < 0 )
    {
      goto LABEL_31;
    }
    v14 = 1;
    if ( (*(int (__fastcall **)(CFSFolder *, KNOWNFOLDER_DEFINITION *))(*(_QWORD *)v16 + 88LL))(v16, &pKFD) >= 0 )
    {
      if ( pKFD.pszIcon && (unsigned int)SHExpandEnvironmentStringsW(pKFD.pszIcon, a4, 260LL) )
      {
        v9 = PathParseIconLocationW(a4);
        v10 = 1;
      }
      FreeKnownFolderDefinitionFields(&pKFD);
    }
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !v10 )
      goto LABEL_31;
  }
  if ( PathCchCombine(a4, 0x104uLL, pszPathIn, a4) >= 0 )
  {
    if ( v14 )
    {
      v6 = 1;
LABEL_29:
      if ( a6 )
        *a6 = v9;
      return v6;
    }
    if ( (int)SHMapUrlToZone(a4, v12, 1LL, &v19) >= 0 && !v19
      || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
    {
      v6 = PathFileExistsAndAttributesW(a4, 0LL);
      if ( v6 )
        goto LABEL_29;
    }
  }
LABEL_31:
  if ( a6 )
    GetShellIconLocationParts(3u, (char *)a4, 0x104u, a6);
  return v6;
}
