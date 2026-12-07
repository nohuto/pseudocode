/*
 * XREFs of ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 * Callees:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z
 *     __security_check_cookie
 *     _GetAppIDFromIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memset_0
 */

__int64 __fastcall CPinList::AppendPidl(HDSA *this, struct CPinnedList *a2, const ITEMIDLIST *a3)
{
  HDSA v3; // rbx
  int v4; // r15d
  const ITEMIDLIST **v5; // rdi
  void *v9; // rcx
  const ITEMIDLIST **PinEntryFromAppId; // rax
  LPVOID v11; // rdx
  int inserted; // ebx
  int v14; // ebx
  LPCITEMIDLIST *ItemPtr; // rsi
  CPinList *v16; // rcx
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST pitem; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  WCHAR FileName; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[526]; // [rsp+72h] [rbp-8Eh] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v3 = *this;
  v4 = 0;
  v5 = 0LL;
  v17 = 0;
  if ( v3 )
  {
    v14 = *(_DWORD *)v3 - 1;
    if ( v14 >= 0 )
    {
      do
      {
        ItemPtr = (LPCITEMIDLIST *)DSA_GetItemPtr(*this, v14);
        if ( ILIsEqual(*ItemPtr, a3)
          || SHGetPathFromIDListW(*ItemPtr, pszPath)
          && SHGetPathFromIDListW(a3, &FileName)
          && (unsigned int)PathComparePaths((__int64)pszPath, (__int64)&FileName) == 2 )
        {
          v4 = v14;
          v5 = ItemPtr;
        }
        --v14;
      }
      while ( v14 >= 0 );
      v17 = v4;
    }
    if ( v5 )
    {
      goto LABEL_28;
    }
  }
  pv = 0LL;
  ppv = 0LL;
  if ( !ILGetHiddenStringAllocW(a3, -1091633123, &pv)
    && CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 3u, &GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    GetAppIDFromIDList((__int64)ppv, a3, (unsigned __int16 **)&pv, 0LL);
  }
  v9 = pv;
  if ( pv )
  {
    PinEntryFromAppId = CPinList::FindPinEntryFromAppId(this, (const unsigned __int16 *)pv, 1, &v17);
    v9 = pv;
    v5 = PinEntryFromAppId;
    v4 = v17;
  }
  v11 = ppv;
  ppv = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
    v9 = pv;
  }
  CoTaskMemFree(v9);
  if ( v5 )
  {
LABEL_28:
    if ( ILFindHiddenIDOn(*v5, -1091633108) )
    {
      FileName = 0;
      memset_0(v24, 0, 0x206uLL);
      CPinList::_GetBackupShortcutToDelete(v16, a2, *v5, &FileName);
      DSA_DeleteItem(*this, v4);
      if ( FileName )
      {
        SHRemoveLocalizedName(&FileName);
        DeleteFileW(&FileName);
      }
    }
  }
  inserted = -1;
  pitem = ILClone(a3);
  v22 = 0LL;
  v21 = 0LL;
  if ( pitem )
  {
    inserted = DSA_InsertItem(*this, 0x7FFFFFFF, &pitem);
    if ( inserted < 0 )
    {
      ILFree(pitem);
    }
  }
  return (unsigned int)inserted;
}
