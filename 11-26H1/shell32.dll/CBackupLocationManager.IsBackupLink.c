/*
 * XREFs of ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBackupLocationManager::IsBackupLink(const WCHAR **this, const ITEMIDLIST *a2)
{
  const WCHAR *v2; // r8
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  v2 = *this;
  punk = 0LL;
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_UserPinned,
         0x1000u,
         v2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&punk);
  if ( v4 >= 0 )
  {
    ppidl = 0LL;
    v4 = SHGetIDListFromObject(punk, &ppidl);
    if ( v4 >= 0 )
    {
      if ( ILIsParent(ppidl, a2, 0) || (v4 = 1, (unsigned int)ILIsParentByPath((__int64)ppidl, (__int64)a2, 1LL)) )
      {
        v4 = 0;
      }
      ILFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v4;
}
