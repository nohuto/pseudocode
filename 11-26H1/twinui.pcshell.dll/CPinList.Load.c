/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?IsPinned@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@0@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEFBU_ITEMIDLIST@@PEAPEFAU3@@Z
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEFBU_ITEMIDLIST@@@Z
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z
 *     ?IStream_GetPos@@YAJPEAUIStream@@PEAT_LARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_GetItemPtr
 */

__int64 __fastcall CPinList::Load(CPinList *this, struct CPinnedList *a2)
{
  HDSA v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  int i; // ebx
  struct _DSA *v8; // rcx
  int v9; // eax
  union _LARGE_INTEGER *ItemPtr; // rax
  IStream *v11; // rcx
  union _LARGE_INTEGER *v12; // rsi
  int j; // ebx
  struct _DSA *v14; // rcx
  int v15; // eax
  PVOID v16; // rax
  struct IEnumFullIDList *v18; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF

  v4 = DSA_Create(32, 4);
  *(_QWORD *)this = v4;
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
        if ( (int)CPinList::AppendPidl((HDSA *)this, a2, pidl) < 0 )
        {
          ILFree(pidl);
          v5 = -2147024882;
          break;
        }
      }
      ((void (__fastcall *)(struct IEnumFullIDList *))v18->lpVtbl->Release)(v18);
      if ( v5 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, 0LL);
        *((_QWORD *)this + 1) = v6;
        if ( v6 )
        {
          for ( i = 0; ; ++i )
          {
            v8 = *(struct _DSA **)this;
            v9 = *(_QWORD *)this ? *(_DWORD *)v8 : 0;
            if ( i >= v9 )
            {
              break;
            }
            ItemPtr = (union _LARGE_INTEGER *)DSA_GetItemPtr(v8, i);
            v11 = (IStream *)*((_QWORD *)this + 1);
            pidl = 0LL;
            v12 = ItemPtr;
            if ( IStream_Read(v11, &pidl, 4u) < 0
              || (int)IStream_GetPos(*((struct IStream **)this + 1), v12 + 2) < 0
              || (*(int (__fastcall **)(_QWORD, LPITEMIDLIST, __int64))(**((_QWORD **)this + 1) + 40LL))(
                   *((_QWORD *)this + 1),
                   pidl,
                   1LL) < 0 )
            {
              goto LABEL_19;
            }
            v12[3].LowPart = (unsigned int)pidl;
          }
        }
        else
        {
LABEL_19:
          for ( j = 0; ; ++j )
          {
            v14 = *(struct _DSA **)this;
            v15 = *(_QWORD *)this ? *(_DWORD *)v14 : 0;
            if ( j >= v15 )
            {
              break;
            }
            v16 = DSA_GetItemPtr(v14, j);
            *((_DWORD *)v16 + 6) = 0;
            SafeRelease<IShellItemArray>((__int64 *)v16 + 1);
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
