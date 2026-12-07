/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEFBU_ITEMIDLIST@@PEBGK11PEAPEFAU2@@Z
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEFAU_ITEMIDLIST@@@Z
 *     ?_GetAppIDFromIDList@@YAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@PEAPEAGPEAH@Z
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z
 *     ?ILIsParentByPath@CPinnedList@@SAHPEFBU_ITEMIDLIST@@0H@Z
 *     ?SHGetNameAndFlagsW@@YAJPEFBU_ITEMIDLIST@@KPEAGIPEAK@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST@@PEAPEFAU1@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBackupLocationManager::CreateBackupLnk(
        PCWSTR *this,
        const struct _ITEMIDLIST *a2,
        struct _ITEMIDLIST **a3,
        __int64 a4)
{
  int v7; // ebx
  int v8; // ebx
  unsigned __int16 *v9; // r14
  int v10; // ebx
  int NewShortcut; // eax
  int v12; // r11d
  const WCHAR *FileNameW; // rax
  unsigned int v15; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-B0h] BYREF
  struct IApplicationResolver *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszDir[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszAssoc[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszOut[264]; // [rsp+490h] [rbp+390h] BYREF

  v15 = 1614872576;
  *a3 = 0LL;
  v7 = SHGetNameAndFlagsW(a2, 0x8000u, pszAssoc, a4, &v15);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = 0LL;
    if ( (v15 & 0x40000000) == 0 )
    {
      goto LABEL_28;
    }
    ppv = 0LL;
    if ( CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           (LPVOID *)&ppv) < 0 )
    {
      goto LABEL_28;
    }
    pv = 0LL;
    LODWORD(ppidl) = 0;
    if ( (int)_GetAppIDFromIDList(ppv, a2, (unsigned __int16 **)&pv, (int *)&ppidl) >= 0 )
    {
      LOBYTE(v8) = *(_WORD *)pv != 0;
      if ( (_DWORD)ppidl && *(_WORD *)pv )
      {
        v9 = (unsigned __int16 *)pv;
      }
      else
      {
        CoTaskMemFree(pv);
      }
    }
    (*(void (__fastcall **)(struct IApplicationResolver *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( !v8 )
    {
      goto LABEL_28;
    }
    ppidl = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_ImplicitAppShortcuts, 0x9000u, 0LL, &ppidl) >= 0 )
    {
      if ( ILIsParent(ppidl, a2, 0) || (v10 = 1, (unsigned int)CPinnedList::ILIsParentByPath(ppidl, a2, 0)) )
      {
        v10 = 0;
      }
      ILFree(ppidl);
      if ( !v10 )
      {
        goto LABEL_28;
      }
    }
    v17 = 0LL;
    if ( (int)CBackupLocationManager::GetBackupPath(this, &v17) < 0 )
    {
LABEL_28:
      v7 = SHILClone(a2, a3);
      goto LABEL_29;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      NewShortcut = CBackupLocationManager::_DuplicateShortcut(this, (char *)pszAssoc, (char *)v17, a3);
    }
    else
    {
      v7 = StringCchCopyW((char *)pszDir, 260LL, (char *)v17);
      if ( v7 < 0 )
      {
        goto LABEL_27;
      }
      LODWORD(ppidl) = v12;
      if ( AssocQueryStringW(0x42u, ASSOCSTR_FRIENDLYAPPNAME, pszAssoc, 0LL, pszOut, (DWORD *)&ppidl) < 0
        || !PathIsFileSpecW(pszOut)
        || PathCleanupSpec(pszDir, pszOut) < 0
        || PathCchAppend(pszDir, 0x104uLL, pszOut) < 0 )
      {
        FileNameW = PathFindFileNameW(pszAssoc);
        v7 = PathCchAppend(pszDir, 0x104uLL, FileNameW);
        if ( v7 < 0 )
        {
          goto LABEL_27;
        }
      }
      v7 = PathCchRenameExtension(pszDir, 0x104uLL, L".lnk");
      if ( v7 < 0 )
      {
        goto LABEL_27;
      }
      NewShortcut = CBackupLocationManager::_CreateNewShortcut(this, a2, (char *)pszAssoc, v15, pszDir, v9, a3);
    }
    v7 = NewShortcut;
LABEL_27:
    CoTaskMemFree(v17);
LABEL_29:
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
