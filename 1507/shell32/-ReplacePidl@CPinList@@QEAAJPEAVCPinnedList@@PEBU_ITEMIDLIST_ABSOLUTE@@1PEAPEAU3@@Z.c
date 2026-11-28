/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180462A50
 * Callers:
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     DSA_SetItem @ 0x18004F440 (DSA_SetItem.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F77B0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x18012AA7C (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHRemoveLocalizedName @ 0x18024D640 (SHRemoveLocalizedName.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180462CC0 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180463440 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     sub_1804634EC @ 0x1804634EC (sub_1804634EC.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180463EC8 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

__int64 __fastcall CPinList::ReplacePidl(
        HDSA *this,
        struct CPinnedList *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *Src,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE **PidlOrAppID; // rax
  CPinList *v10; // rcx
  const struct _ITEMIDLIST_RELATIVE **v11; // rdi
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // edi
  int v15; // r14d
  struct _DSA *v16; // rcx
  int v17; // eax
  PVOID ItemPtr; // rbx
  PVOID v19; // rax
  __int64 v20; // r8
  CPinList *v21; // rcx
  void *v22; // r14
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v8 = -2147023728;
  PidlOrAppID = (const struct _ITEMIDLIST_RELATIVE **)CPinList::FindPidlOrAppID(this, a3, i);
  v11 = PidlOrAppID;
  if ( PidlOrAppID )
  {
    if ( !a5 || (v8 = SHILClone(*PidlOrAppID, a5), v8 >= 0) )
    {
      pszPath[0] = 0;
      if ( !Src )
      {
        CPinList::_GetBackupShortcutToDelete(v10, a2, *v11, pszPath);
        PINENTRY::Destruct((PINENTRY *)v11);
        g_pfn_DSA_DeleteItem(*this, i[0]);
LABEL_22:
        v8 = CPinList::Save((CPinList *)this, a2);
LABEL_30:
        if ( pszPath[0] )
        {
          SHRemoveLocalizedName(pszPath);
          DeleteFileW(pszPath);
        }
        return (unsigned int)v8;
      }
      if ( ((unsigned __int64)Src & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( !ILIsEqual((LPCITEMIDLIST)*v11, Src) )
          CPinList::_GetBackupShortcutToDelete(v21, a2, *v11, pszPath);
        v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)Src, (struct _ITEMIDLIST_RELATIVE **)i);
        if ( v8 >= 0 )
        {
          v8 = sub_1804634EC(*(LPVOID *)i);
          if ( v8 < 0 )
          {
            v22 = *(void **)i;
          }
          else
          {
            CoTaskMemFree(*v11);
            *v11 = *(const struct _ITEMIDLIST_RELATIVE **)i;
            v22 = 0LL;
            PINENTRY::UpdateShellLink((PINENTRY *)v11);
            v8 = CPinList::Save((CPinList *)this, a2);
          }
          CoTaskMemFree(v22);
        }
        goto LABEL_30;
      }
      v12 = *(_OWORD *)v11;
      v13 = *((_OWORD *)v11 + 1);
      v14 = (_DWORD)Src - 1;
      v15 = i[0];
      pitem[0] = v12;
      pitem[1] = v13;
      if ( i[0] >= v14 )
      {
        if ( i[0] <= v14 )
        {
LABEL_21:
          DSA_SetItem(*this, v14, pitem);
          goto LABEL_22;
        }
        ItemPtr = g_pfn_DSA_GetItemPtr(*this, v14);
        v19 = g_pfn_DSA_GetItemPtr(*this, v14 + 1);
        v20 = v15 - v14;
      }
      else
      {
        v16 = *this;
        if ( *this )
          v17 = *(_DWORD *)v16;
        else
          v17 = 0;
        if ( v14 >= v17 )
        {
          if ( v16 )
            v14 = *(_DWORD *)v16;
          else
            v14 = 0;
        }
        --v14;
        ItemPtr = g_pfn_DSA_GetItemPtr(v16, i[0] + 1);
        v19 = g_pfn_DSA_GetItemPtr(*this, v15);
        v20 = v14 - v15;
      }
      memmove(v19, ItemPtr, 32 * v20);
      goto LABEL_21;
    }
  }
  return (unsigned int)v8;
}
