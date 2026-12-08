/*
 * XREFs of ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBackupLocationManager::_CreateKnownFolderPidl(
        PCWSTR *this,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  int v6; // ebx
  const WCHAR *FileNameW; // rax
  LPBC ppbc; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  ppszPath = 0LL;
  v6 = SHGetKnownFolderPath(&FOLDERID_UserPinned, 0x8000u, 0LL, &ppszPath);
  if ( v6 >= 0 )
  {
    if ( (PathComparePaths((__int64)ppszPath, (__int64)a2) & 8) != 0 )
    {
      v6 = StringCchCopyW(pszPath, 0x104uLL, L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}\\");
      if ( v6 < 0 )
      {
        goto LABEL_12;
      }
      v6 = PathCchAppend(pszPath, 0x104uLL, *this);
      if ( v6 < 0 )
      {
        goto LABEL_12;
      }
      FileNameW = PathFindFileNameW(a2);
      if ( FileNameW )
      {
        v6 = PathCchAppend(pszPath, 0x104uLL, FileNameW);
        if ( v6 >= 0 )
        {
          ppbc = 0LL;
          if ( CreateBindCtx(0, &ppbc) >= 0 )
          {
            v11[0] = 16LL;
            v11[1] = 4096LL;
            if ( ((int (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v11) >= 0 )
            {
              v6 = SHParseDisplayName(pszPath, ppbc, a3, 0, 0LL);
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
            }
            else
            {
              SafeRelease<IUpdatableItemSet>((IUnknown *)&ppbc);
            }
          }
        }
        goto LABEL_12;
      }
    }
    v6 = -2147467259;
LABEL_12:
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v6;
}
