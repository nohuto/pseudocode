/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800F7364
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1800F7180 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180461820 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804618B0 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180461F90 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180461FF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800EF9E0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F7554 (-AppendPidl@CPinList@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinList::Load(IStream **this, struct CPinnedList *a2)
{
  HDSA v4; // rax
  int v5; // esi
  __int64 (__fastcall *v6)(CPinnedListEnum *, __int64, struct _ITEMIDLIST_ABSOLUTE **, unsigned int *); // rdi
  __int64 v8; // rax
  int i; // r15d
  struct _DSA *v10; // rcx
  int v11; // eax
  _DWORD *ItemPtr; // rax
  IStream *v13; // rcx
  _DWORD *v14; // r13
  int j; // ebx
  struct _DSA *v17; // rcx
  int v18; // eax
  PVOID v19; // rax
  CPinnedListEnum *v20; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  v4 = g_pfn_DSA_Create(32, 4);
  *this = (IStream *)v4;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(char *, CPinnedListEnum **))(*((_QWORD *)a2 + 2) + 24LL))((char *)a2 + 16, &v20);
    if ( v5 >= 0 )
    {
      while ( 1 )
      {
        v6 = *(__int64 (__fastcall **)(CPinnedListEnum *, __int64, struct _ITEMIDLIST_ABSOLUTE **, unsigned int *))(*(_QWORD *)v20 + 24LL);
        if ( v6 == CPinnedListEnum::Next
           ? CPinnedListEnum::Next(v20, 1LL, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL)
           : ((unsigned int (__fastcall *)(CPinnedListEnum *, __int64, LPVOID *))v6)(v20, 1LL, &pv) )
        {
          break;
        }
        if ( CPinList::AppendPidl((CPinList *)this, (const struct _ITEMIDLIST_ABSOLUTE *)pv) < 0 )
        {
          CoTaskMemFree(pv);
          v5 = -2147024882;
          break;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(CPinnedListEnum *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( v5 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
        this[1] = (IStream *)v8;
        if ( v8 )
        {
          for ( i = 0; ; ++i )
          {
            v10 = (struct _DSA *)*this;
            v11 = *this ? *(_DWORD *)v10 : 0;
            if ( i >= v11 )
              break;
            ItemPtr = g_pfn_DSA_GetItemPtr(v10, i);
            v13 = this[1];
            pv = 0LL;
            v14 = ItemPtr;
            if ( IStream_Read(v13, &pv, 4u) < 0 )
              goto LABEL_21;
            if ( ((int (__fastcall *)(IStream *, _QWORD, __int64, _DWORD *))this[1]->lpVtbl->Seek)(
                   this[1],
                   0LL,
                   1LL,
                   v14 + 4) < 0 )
              goto LABEL_21;
            v5 = ((__int64 (__fastcall *)(IStream *, LPVOID, __int64))this[1]->lpVtbl->Seek)(this[1], pv, 1LL);
            if ( v5 < 0 )
              goto LABEL_21;
            v14[6] = (_DWORD)pv;
          }
        }
        else
        {
          v5 = -2147467259;
        }
        if ( v5 < 0 )
        {
LABEL_21:
          for ( j = 0; ; ++j )
          {
            v17 = (struct _DSA *)*this;
            v18 = *this ? *(_DWORD *)v17 : 0;
            if ( j >= v18 )
              break;
            v19 = g_pfn_DSA_GetItemPtr(v17, j);
            *((_DWORD *)v19 + 6) = 0;
            SafeRelease<IUpdatableItemSet>((__int64 *)v19 + 1);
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
