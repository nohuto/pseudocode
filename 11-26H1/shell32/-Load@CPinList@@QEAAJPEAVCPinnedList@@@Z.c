/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18014480C
 * Callers:
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180144240 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180144310 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801446A0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1802A82A0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804C4D70 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804C5760 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804C62F0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180058AAC (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1801449FC (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinList::Load(HDSA *this, struct CPinnedList *a2)
{
  HDSA v4; // rax
  int v5; // ebx
  __int64 v7; // rax
  int j; // ebx
  struct _DSA *v9; // rcx
  int v10; // eax
  PVOID v11; // rax
  int i; // ebx
  struct _DSA *v13; // rcx
  int v14; // eax
  _DWORD *ItemPtr; // rax
  IStream *v16; // rcx
  _DWORD *v17; // rsi
  struct IEnumFullIDList *v18; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF

  v4 = DSA_Create(32, 4);
  *this = v4;
  if ( v4 )
  {
    v18 = 0LL;
    v5 = CPinnedList::EnumAllObjects(a2, &v18);
    if ( v5 >= 0 )
    {
      for ( pidl = 0LL;
            !((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPITEMIDLIST *))v18->lpVtbl->Next)(
               v18,
               1LL,
               &pidl);
            ILFree(pidl) )
      {
        if ( (int)CPinList::AppendPidl(this, a2, pidl) < 0 )
        {
          ILFree(pidl);
          v5 = -2147024882;
          break;
        }
      }
      ((void (__fastcall *)(struct IEnumFullIDList *))v18->lpVtbl->Release)(v18);
      if ( v5 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
        this[1] = (HDSA)v7;
        if ( v7 )
        {
          for ( i = 0; ; ++i )
          {
            v13 = *this;
            v14 = *this ? *(_DWORD *)v13 : 0;
            if ( i >= v14 )
              break;
            ItemPtr = DSA_GetItemPtr(v13, i);
            v16 = (IStream *)this[1];
            pidl = 0LL;
            v17 = ItemPtr;
            if ( IStream_Read(v16, &pidl, 4u) < 0
              || (*(int (__fastcall **)(HDSA, _QWORD, __int64, _DWORD *))(*(_QWORD *)this[1] + 40LL))(
                   this[1],
                   0LL,
                   1LL,
                   v17 + 4) < 0
              || (*(int (__fastcall **)(HDSA, LPITEMIDLIST, __int64))(*(_QWORD *)this[1] + 40LL))(this[1], pidl, 1LL) < 0 )
            {
              goto LABEL_12;
            }
            v17[6] = (_DWORD)pidl;
          }
        }
        else
        {
LABEL_12:
          for ( j = 0; ; ++j )
          {
            v9 = *this;
            v10 = *this ? *(_DWORD *)v9 : 0;
            if ( j >= v10 )
              break;
            v11 = DSA_GetItemPtr(v9, j);
            *((_DWORD *)v11 + 6) = 0;
            SafeRelease<IUpdatableItemSet>((__int64 *)v11 + 1);
          }
        }
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
