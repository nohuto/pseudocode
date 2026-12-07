/*
 * XREFs of ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEFBU_ITEMIDLIST@@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 * Callees:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEFBU_ITEMIDLIST@@PEAG@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEFBU_ITEMIDLIST@@_NPEAH@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     __security_check_cookie
 *     _DSA_MaybeShrink
 *     DSA_InsertItem
 *     memmove_0
 *     memset_0
 */

__int64 __fastcall CPinList::AppendPidl(HDSA *this, struct CPinnedList *a2, const struct _ITEMIDLIST *a3)
{
  const ITEMIDLIST **PidlOrAppID; // rax
  int inserted; // edi
  const struct _ITEMIDLIST **v8; // rbx
  CPinList *v9; // rcx
  HDSA v10; // rbx
  int v11; // edx
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST pitem; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  WCHAR pszPath; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[526]; // [rsp+52h] [rbp-AEh] BYREF

  v13 = 0;
  PidlOrAppID = CPinList::FindPidlOrAppID(this, a3, 1, &v13);
  inserted = -1;
  v8 = PidlOrAppID;
  if ( PidlOrAppID && ILFindHiddenIDOn(*PidlOrAppID, -1091633108) )
  {
    pszPath = 0;
    memset_0(v18, 0, 0x206uLL);
    CPinList::_GetBackupShortcutToDelete(v9, a2, *v8, &pszPath);
    v10 = *this;
    if ( v13 >= 0 )
    {
      v11 = *(_DWORD *)v10;
      if ( v13 < *(_DWORD *)v10 )
      {
        if ( v13 < v11 - 1 )
        {
          memmove_0(
            (void *)(*((_QWORD *)v10 + 1) + (unsigned int)(v13 * *((_DWORD *)v10 + 5))),
            (const void *)(*((_QWORD *)v10 + 1) + (unsigned int)(*((_DWORD *)v10 + 5) * (v13 + 1))),
            (unsigned int)(*((_DWORD *)v10 + 5) * (v11 - v13 - 1)));
        }
        --*(_DWORD *)v10;
        DSA_MaybeShrink((__int64)v10);
      }
    }
    if ( pszPath )
    {
      SHRemoveLocalizedName(&pszPath);
      DeleteFileW(&pszPath);
    }
  }
  pitem = ILClone(a3);
  v16 = 0LL;
  v15 = 0LL;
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
