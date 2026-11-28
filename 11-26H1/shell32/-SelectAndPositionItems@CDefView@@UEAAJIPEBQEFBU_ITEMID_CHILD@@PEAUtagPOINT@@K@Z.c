/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801D8BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18003F580 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x180165360 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18016F3AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18016FD5C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x18033EE20 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180343EB0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::SelectAndPositionItems(
        struct IItemCollection **this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  unsigned int v7; // r14d
  CDefView *v9; // r13
  __int64 v10; // rdx
  int ItemCountCached; // ebx
  struct IItemCollection *v12; // rax
  int v13; // r13d
  __int64 v14; // rsi
  char v15; // r12
  struct IItemCollection *v16; // r14
  int (__fastcall *v17)(struct IItemCollection *, GUID *, struct IListViewHost **); // rbx
  struct IListViewHost *v18; // rcx
  __int64 v19; // rbx
  struct IItemCollection *v20; // rax
  int v21; // ecx
  struct tagPOINT *v22; // r9
  struct tagPOINT *v23; // rcx
  CDefView *v27; // [rsp+40h] [rbp-38h]
  __int64 v28; // [rsp+48h] [rbp-30h] BYREF
  int v29[2]; // [rsp+50h] [rbp-28h] BYREF
  struct IListViewHost *v30[2]; // [rsp+58h] [rbp-20h] BYREF

  v7 = a2;
  if ( this[161] )
  {
    v9 = (CDefView *)(this - 1);
    v27 = (CDefView *)(this - 1);
    ItemCountCached = IItemCollection_GetItemCountCached(this[163]);
    if ( (a5 & 0x20000000) == 0 )
    {
      if ( v7 )
      {
        if ( a3 )
        {
          if ( a4 )
          {
            if ( CDefView::_IsInsertMarkView((struct IViewSettings **)v9) && ItemCountCached > 1 )
            {
              *(_OWORD *)v30 = 0LL;
              if ( (int)CDefView::_FindItemAndIndex(v9, *a3, (struct tagLCITEM *)v30) >= 0 )
              {
                if ( LODWORD(v30[1]) != -1 )
                {
                  v28 = 0LL;
                  v29[0] = -1;
                  v29[1] = 0;
                  (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, __int64 *))(*(_QWORD *)this[161]
                                                                                                 + 136LL))(
                    this[161],
                    a4,
                    &v28);
                  if ( v28 && v29[0] != LODWORD(v30[1]) && v29[0] != -1 && v29[0] < ItemCountCached )
                  {
                    a5 |= 0x20000000u;
                    CDefView::MoveObjects((CDefView *)(this + 3), a3, v7, v29[0]);
                  }
                  SafeRelease<IUpdatableItemSet>(&v28);
                }
                SafeRelease<IUpdatableItemSet>((__int64 *)v30);
              }
            }
          }
        }
      }
    }
    v12 = this[117];
    if ( v12 )
      v13 = *(_DWORD *)v12;
    else
      v13 = 0;
    LOWORD(v28) = 0;
    v14 = 0LL;
    *(_QWORD *)v29 = 0LL;
    v15 = 0;
    if ( ((_DWORD)this[110] & 0x10000000) != 0 )
    {
      v30[0] = 0LL;
      v16 = this[161];
      if ( v16 )
      {
        v17 = **(int (__fastcall ***)(struct IItemCollection *, GUID *, struct IListViewHost **))v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
        if ( v17(v16, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, v30) >= 0 )
        {
          BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v28, v30[0], 0);
          v14 = *(_QWORD *)v29;
          v15 = v28;
        }
      }
      v18 = v30[0];
      if ( v30[0] )
      {
        v30[0] = 0LL;
        (*(void (__fastcall **)(struct IListViewHost *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v7 = a2;
    }
    v19 = 0LL;
    if ( v7 )
    {
      while ( 1 )
      {
        v20 = this[117];
        v21 = v20 ? *(_DWORD *)v20 : 0;
        if ( v13 != v21 )
          break;
        if ( a4 )
          v22 = &a4[v19];
        else
          v22 = 0LL;
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), (LPCITEMIDLIST)a3[v19], a5, v22);
        v19 = (unsigned int)(v19 + 1);
        if ( (unsigned int)v19 >= v7 )
          goto LABEL_42;
      }
      do
      {
        if ( a4 )
          v23 = &a4[v19];
        else
          v23 = 0LL;
        CDefView::_DelaySelectAndPositionItem(v27, (LPCITEMIDLIST)a3[v19], a5, 0, v23);
        v19 = (unsigned int)(v19 + 1);
      }
      while ( (unsigned int)v19 < v7 );
      v14 = *(_QWORD *)v29;
      v15 = v28;
    }
LABEL_42:
    if ( v14 )
    {
      LOBYTE(v10) = v15;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
  }
  return 0LL;
}
