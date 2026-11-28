/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x18027B140
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800BA134 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18011EF00 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1802785C0 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180280704 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x180282040 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1802859D4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::SelectAndPositionItems(
        struct IItemCollection **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  unsigned int v9; // r13d
  int ItemCountCached; // r12d
  struct IItemCollection *v11; // rdi
  struct IItemCollection *v12; // rax
  int v13; // edi
  __int64 v14; // rbx
  const struct _ITEMID_CHILD **v15; // r12
  struct IItemCollection *v16; // rax
  int v17; // ecx
  struct tagPOINT *v18; // r9
  const struct _ITEMID_CHILD **v19; // rdi
  struct tagPOINT *v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-78h] BYREF
  int v23; // [rsp+38h] [rbp-70h]
  __int64 v24; // [rsp+40h] [rbp-68h] BYREF
  int v25; // [rsp+48h] [rbp-60h]

  if ( this[150] )
  {
    v9 = a5;
    ItemCountCached = IItemCollection_GetItemCountCached(this[152]);
    if ( (a5 & 0x20000000) == 0
      && a2
      && a3
      && a4
      && (unsigned int)CDefView::_IsInsertMarkView((CDefView *)(this - 1))
      && ItemCountCached > 1
      && (int)CDefView::_FindItemAndIndex((CDefView *)(this - 1), *a3, (struct tagLCITEM *)&v24) >= 0 )
    {
      if ( v25 != -1 )
      {
        v11 = this[150];
        v22 = 0LL;
        v23 = -1;
        (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, __int64 *))(*(_QWORD *)v11 + 136LL))(
          v11,
          a4,
          &v22);
        if ( v22 && v23 != v25 && v23 != -1 && v23 < ItemCountCached )
        {
          v9 = a5 | 0x20000000;
          CDefView::MoveObjects((CDefView *)(this + 3), a3, a2, v23);
        }
        SafeRelease<IShellFolder3>(&v22);
      }
      SafeRelease<IShellFolder3>(&v24);
    }
    v12 = this[105];
    if ( v12 )
      v13 = *(_DWORD *)v12;
    else
      v13 = 0;
    v14 = 0LL;
    if ( a2 )
    {
      v15 = a3;
      do
      {
        v16 = this[105];
        if ( v16 )
          v17 = *(_DWORD *)v16;
        else
          v17 = 0;
        if ( v13 != v17 )
          break;
        v18 = a4 ? &a4[v14] : 0LL;
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), *v15, v9, v18);
        v14 = (unsigned int)(v14 + 1);
        ++v15;
      }
      while ( (unsigned int)v14 < a2 );
      if ( (unsigned int)v14 < a2 )
      {
        v19 = &a3[v14];
        do
        {
          if ( a4 )
            v20 = &a4[v14];
          else
            v20 = 0LL;
          CDefView::_DelaySelectAndPositionItem((CDefView *)(this - 1), *v19, v9, 0, v20);
          v14 = (unsigned int)(v14 + 1);
          ++v19;
        }
        while ( (unsigned int)v14 < a2 );
      }
    }
  }
  return 0LL;
}
