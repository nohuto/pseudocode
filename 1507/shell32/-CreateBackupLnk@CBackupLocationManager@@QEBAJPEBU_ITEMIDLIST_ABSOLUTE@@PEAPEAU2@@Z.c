/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180461164
 * Callers:
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCleanupSpec @ 0x1800B537C (PathCleanupSpec.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ILIsParentByPath @ 0x18024A8E4 (ILIsParentByPath.c)
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z @ 0x180461518 (-GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x180463718 (-_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180463A58 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     sub_180463C2C @ 0x180463C2C (sub_180463C2C.c)
 */

__int64 __fastcall CBackupLocationManager::CreateBackupLnk(
        CBackupLocationManager *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v5; // ebx
  BOOL v6; // esi
  unsigned __int16 *v7; // r12
  const unsigned __int16 *v8; // rdx
  CBackupLocationManager *v9; // rdi
  int NewShortcut; // eax
  HRESULT StringW; // ebx
  const WCHAR *FileNameW; // rax
  unsigned int v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  CBackupLocationManager *v15; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v17; // [rsp+58h] [rbp-A8h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszDir[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszAssoc[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszOut[264]; // [rsp+490h] [rbp+390h] BYREF

  v15 = this;
  v14[0] = 1614872576;
  *a3 = 0LL;
  v5 = SHGetNameAndFlagsW(a2, 0x8000u, pszAssoc, 0x104u, v14);
  if ( v5 >= 0 )
  {
    v6 = 0;
    v7 = 0LL;
    if ( (v14[0] & 0x40000000) == 0
      || CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           (LPVOID *)SecuritySet) < 0 )
    {
      goto LABEL_32;
    }
    if ( (int)sub_180463C2C(*(_QWORD *)SecuritySet, a2, &pv, &ppidl) >= 0 )
    {
      LOBYTE(v6) = *(_WORD *)pv != 0;
      if ( (_DWORD)ppidl && v6 )
        v7 = (unsigned __int16 *)pv;
      else
        CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    if ( !v6 )
      goto LABEL_32;
    if ( SHGetKnownFolderIDList(&FOLDERID_ImplicitAppShortcuts, 0x9000u, 0LL, &ppidl) >= 0 )
    {
      v6 = !ILIsParent(ppidl, a2, 0) && !(unsigned int)ILIsParentByPath(ppidl, a2, 0);
      CoTaskMemFree(ppidl);
    }
    if ( !v6 || (v9 = v15, CBackupLocationManager::GetBackupPath(v15, v8, &v17) < 0) )
    {
LABEL_32:
      v5 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a2, a3);
      goto LABEL_33;
    }
    if ( (v14[0] & 0x10000) != 0 )
    {
      NewShortcut = CBackupLocationManager::_DuplicateShortcut(v9, pszAssoc, v17, a3);
    }
    else
    {
      v5 = StringCchCopyW((char *)pszDir, 260LL, (char *)v17);
      if ( v5 < 0 )
        goto LABEL_31;
      LODWORD(ppidl) = 260;
      StringW = AssocQueryStringW(0x42u, ASSOCSTR_FRIENDLYAPPNAME, pszAssoc, 0LL, pszOut, (DWORD *)&ppidl);
      if ( StringW < 0 )
        goto LABEL_37;
      if ( !PathIsFileSpecW(pszOut) || PathCleanupSpec(pszDir, pszOut) < 0 )
        StringW = -2147467259;
      if ( StringW < 0 || PathCchAppend(pszDir, 0x104uLL, pszOut) < 0 )
      {
LABEL_37:
        FileNameW = PathFindFileNameW(pszAssoc);
        v5 = PathCchAppend(pszDir, 0x104uLL, FileNameW);
        if ( v5 < 0 )
          goto LABEL_31;
      }
      v5 = PathCchRenameExtension(pszDir, 0x104uLL, L".lnk");
      if ( v5 < 0 )
        goto LABEL_31;
      NewShortcut = CBackupLocationManager::_CreateNewShortcut(
                      v9,
                      (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                      pszAssoc,
                      v14[0],
                      pszDir,
                      v7,
                      a3);
    }
    v5 = NewShortcut;
LABEL_31:
    CoTaskMemFree(v17);
LABEL_33:
    CoTaskMemFree(v7);
  }
  return (unsigned int)v5;
}
