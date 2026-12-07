/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _GetAppIDFromIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBackupLocationManager::CreateBackupLnk(
        PCWSTR *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // ebx
  unsigned __int16 *v7; // r14
  int v8; // ebx
  int v9; // ebx
  int NewShortcut; // eax
  const WCHAR *FileNameW; // rax
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszDir[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszAssoc[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszOut[264]; // [rsp+490h] [rbp+390h] BYREF

  v13 = 1614872576;
  *a3 = 0LL;
  v6 = SHGetNameAndFlagsW(a2, 0x8000u, pszAssoc, 0x104u, &v13);
  if ( v6 >= 0 )
  {
    v7 = 0LL;
    if ( (v13 & 0x40000000) == 0 )
    {
      goto LABEL_28;
    }
    ppv = 0LL;
    if ( CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv) < 0 )
    {
      goto LABEL_28;
    }
    pv = 0LL;
    LODWORD(ppidl) = 0;
    v8 = 0;
    if ( (int)GetAppIDFromIDList((__int64)ppv, a2, (unsigned __int16 **)&pv, &ppidl) >= 0 )
    {
      LOBYTE(v8) = *(_WORD *)pv != 0;
      if ( (_DWORD)ppidl && *(_WORD *)pv )
      {
        v7 = (unsigned __int16 *)pv;
      }
      else
      {
        CoTaskMemFree(pv);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( !v8 )
    {
      goto LABEL_28;
    }
    ppidl = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_ImplicitAppShortcuts, 0x9000u, 0LL, &ppidl) >= 0 )
    {
      if ( ILIsParent(ppidl, a2, 0) || (v9 = 1, (unsigned int)ILIsParentByPath((__int64)ppidl, (__int64)a2, 0LL)) )
      {
        v9 = 0;
      }
      ILFree(ppidl);
      if ( !v9 )
      {
        goto LABEL_28;
      }
    }
    v15 = 0LL;
    if ( (int)CBackupLocationManager::GetBackupPath(this, &v15) < 0 )
    {
LABEL_28:
      v6 = SHILClone(a2, a3);
      goto LABEL_29;
    }
    if ( (v13 & 0x10000) != 0 )
    {
      NewShortcut = CBackupLocationManager::_DuplicateShortcut(this, pszAssoc, v15, (LPITEMIDLIST *)a3);
    }
    else
    {
      v6 = StringCchCopyW(pszDir, 0x104uLL, v15);
      if ( v6 < 0 )
      {
        goto LABEL_27;
      }
      LODWORD(ppidl) = 260;
      if ( AssocQueryStringW(0x42u, ASSOCSTR_FRIENDLYAPPNAME, pszAssoc, 0LL, pszOut, (DWORD *)&ppidl) < 0
        || !PathIsFileSpecW(pszOut)
        || PathCleanupSpec(pszDir, pszOut) < 0
        || PathCchAppend(pszDir, 0x104uLL, pszOut) < 0 )
      {
        FileNameW = PathFindFileNameW(pszAssoc);
        v6 = PathCchAppend(pszDir, 0x104uLL, FileNameW);
        if ( v6 < 0 )
        {
          goto LABEL_27;
        }
      }
      v6 = PathCchRenameExtension(pszDir, 0x104uLL, L".lnk");
      if ( v6 < 0 )
      {
        goto LABEL_27;
      }
      NewShortcut = CBackupLocationManager::_CreateNewShortcut(
                      this,
                      (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                      pszAssoc,
                      v13,
                      pszDir,
                      v7,
                      a3);
    }
    v6 = NewShortcut;
LABEL_27:
    CoTaskMemFree(v15);
LABEL_29:
    CoTaskMemFree(v7);
  }
  return (unsigned int)v6;
}
