/*
 * XREFs of ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024B568 (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 *     ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x1803F9CD0 (-ShouldShowExtension@CFileSysItemString@@UEAAHXZ.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FB9E8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x1803FC2A8 (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FCC98 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_IsResource@@YAHPEBG@Z @ 0x180404DC4 (-_IsResource@@YAHPEBG@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x180405BBC (-_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x1804060A0 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x18043A6F8 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetEnumMode@CFileSysItemString@@QEBA?AW4FOLDER_ENUM_MODE@@XZ @ 0x18043AC38 (-GetEnumMode@CFileSysItemString@@QEBA-AW4FOLDER_ENUM_MODE@@XZ.c)
 */

__int64 __fastcall CFSFolder::SetNameOf(
        CFSFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        char *a4,
        unsigned int a5,
        unsigned int a6,
        struct _ITEMID_CHILD **a7)
{
  int IDListFromName; // esi
  const struct IDFOLDER *v11; // rax
  const struct IDFOLDER *v12; // r14
  const unsigned __int16 *v13; // rax
  int v14; // eax
  struct _ITEMID_CHILD *v15; // rdi
  char *ExtensionW; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rax
  const char *v21; // rax
  char *v22; // rax
  const char *v23; // rax
  const CHAR *v24; // rax
  enum FOLDER_ENUM_MODE EnumMode; // eax
  unsigned int SecuritySet; // [rsp+20h] [rbp-E0h]
  LPCVOID dwItem2; // [rsp+50h] [rbp-B0h] BYREF
  HWND hWnd; // [rsp+58h] [rbp-A8h]
  LPCVOID dwItem1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[1184]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath; // [rsp+510h] [rbp+410h] BYREF
  unsigned __int16 v33[263]; // [rsp+512h] [rbp+412h] BYREF
  WCHAR pwszDst[264]; // [rsp+720h] [rbp+620h] BYREF
  unsigned __int16 v35[264]; // [rsp+930h] [rbp+830h] BYREF

  hWnd = a2;
  IDListFromName = -2147024809;
  if ( a7 )
    *a7 = 0LL;
  v11 = CFSFolder::_IsValidID(this, a3);
  v12 = v11;
  if ( v11 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v31, (CFSFolder *)((char *)this - 224), a3, v11);
    pszPath = 0;
    StringCchCopyW((char *)&pszPath, 260LL, a4);
    PathRemoveBlanksW(&pszPath);
    if ( !pszPath )
    {
LABEL_40:
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v31);
      return (unsigned int)IDListFromName;
    }
    if ( a5 <= 1 )
    {
      IDListFromName = CFSFolder::_SetLocalizedDisplayName(
                         (CFSFolder *)((char *)this - 224),
                         (LPCITEMIDLIST)a3,
                         v12,
                         0,
                         &pszPath);
      if ( IDListFromName < 0 )
      {
        if ( pszPath == 64 && (unsigned int)_IsResource(v33) )
          goto LABEL_40;
      }
      else
      {
        v13 = CFileSysItemString::FSName((CFileSysItemString *)v31);
        IDListFromName = CFSFolder::_CreateIDListFromName(
                           (CFSFolder *)((char *)this - 224),
                           v13,
                           0xFFFFFFFF,
                           1,
                           0LL,
                           (struct _ITEMID_CHILD **)&dwItem2);
        if ( IDListFromName < 0 )
          goto LABEL_18;
        v14 = CFSFolder::_CombineWithFolderIDList(
                (CFSFolder *)((char *)this - 224),
                (LPCITEMIDLIST)a3,
                (struct _ITEMIDLIST_ABSOLUTE **)dwItem1);
        v15 = (struct _ITEMID_CHILD *)dwItem2;
        if ( v14 >= 0 )
        {
          if ( (int)CFSFolder::_CombineWithFolderIDList(
                      (CFSFolder *)((char *)this - 224),
                      (LPCITEMIDLIST)dwItem2,
                      (struct _ITEMIDLIST_ABSOLUTE **)&dwItem2) >= 0 )
          {
            SHChangeNotify(1, 0, dwItem1[0], dwItem2);
            CoTaskMemFree((LPVOID)dwItem2);
          }
          CoTaskMemFree((LPVOID)dwItem1[0]);
        }
        if ( a7 )
        {
          *a7 = v15;
          goto LABEL_40;
        }
        CoTaskMemFree(v15);
      }
      if ( IDListFromName >= 0 )
        goto LABEL_40;
    }
LABEL_18:
    IDListFromName = _PrepareNameForRename(hWnd, &pszPath);
    if ( IDListFromName >= 0 )
    {
      CFSFolder::_CopyName((CFSFolder *)((char *)this - 224), a3, v12, pwszDst, SecuritySet);
      if ( (a5 & 0x8000) == 0 && !(unsigned int)CFileSysItemString::ShouldShowExtension((CFileSysItemString *)v31) )
      {
        ExtensionW = (char *)PathFindExtensionW(pwszDst);
        StringCchCatW(&pszPath, 260LL, ExtensionW);
      }
      IDListFromName = CFSFolder::_GetPath((CFSFolder *)((char *)this - 224), v35);
      if ( IDListFromName >= 0 )
      {
        v17 = -1LL;
        v18 = -1LL;
        do
          ++v18;
        while ( v35[v18] );
        v19 = (unsigned int)v18;
        v20 = -1LL;
        IDListFromName = 0;
        do
          ++v20;
        while ( pwszDst[v20] );
        if ( (unsigned __int64)(v19 + v20 + 2) > 0x104 )
        {
          if ( (*((_BYTE *)v12 + 2) & 0x34) == 0x34 )
          {
            v21 = CFileSysItemString::AltName((CFileSysItemString *)v31);
            do
              ++v17;
            while ( *(_WORD *)&v21[2 * v17] );
            if ( (unsigned __int64)(v19 + v17 + 2) <= 0x104 )
            {
              v22 = (char *)CFileSysItemString::AltName((CFileSysItemString *)v31);
              StringCchCopyW((char *)pwszDst, 260LL, v22);
            }
          }
          else
          {
            v23 = CFileSysItemString::AltName((CFileSysItemString *)v31);
            do
              ++v17;
            while ( v23[v17] );
            if ( (unsigned __int64)(v19 + v17 + 2) <= 0x104 )
            {
              v24 = CFileSysItemString::AltName((CFileSysItemString *)v31);
              SHAnsiToUnicode(v24, pwszDst, 260);
            }
          }
        }
        if ( StrCmpCW(pwszDst, &pszPath) )
        {
          IDListFromName = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, LPCVOID *))(*((_QWORD *)this + 3) + 24LL))(
                             (char *)this + 24,
                             a3,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             dwItem1);
          if ( IDListFromName >= 0 )
          {
            EnumMode = CFileSysItemString::GetEnumMode((CFileSysItemString *)v31);
            IDListFromName = RenameItemHelper(
                               hWnd,
                               *((struct IUnknown **)this - 23),
                               (struct IShellItem *)dwItem1[0],
                               v35,
                               pwszDst,
                               &pszPath,
                               a6,
                               EnumMode,
                               a7);
            (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem1[0] + 16LL))(dwItem1[0]);
          }
        }
      }
    }
    goto LABEL_40;
  }
  return (unsigned int)IDListFromName;
}
