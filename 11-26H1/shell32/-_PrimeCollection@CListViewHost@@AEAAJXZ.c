/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18016297C
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1801849D0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180058210 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180059770 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x18006A750 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180076B3C (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x180162B40 (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x180162BB0 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180162C48 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_PrimeCollection(struct IItemCollection **this)
{
  unsigned int VisibleSlotCount; // esi
  int updated; // r14d
  unsigned int i; // edi
  __int64 v5; // rcx
  struct IItemCollection *v6; // r9
  int v7; // eax
  int v9; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+44h] [rbp-2Ch] BYREF
  struct IItem *v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+58h] [rbp-18h] BYREF

  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount((CListViewHost *)this, 0);
  if ( CListViewHost::_IsCollectionGrouped((CListViewHost *)this) )
  {
    updated = CListViewHost::_PrimeGroupCollection((CListViewHost *)this, VisibleSlotCount);
  }
  else
  {
    updated = CListViewHost::_UpdateCachedItems((CListViewHost *)this, 0, VisibleSlotCount);
    if ( updated >= 0 )
    {
      for ( i = 0; i < VisibleSlotCount; ++i )
      {
        v11 = 0LL;
        if ( (int)CListViewHost::_GetVisibleItem((CListViewHost *)this, i, &v11) < 0 )
        {
          if ( v11 )
            (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v11 + 16LL))(v11);
          break;
        }
        (*(void (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)v11 + 64LL))(v11, 1LL);
        if ( v11 )
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  v13 = 0;
  v9 = 0;
  v10 = 0;
  (*(void (__fastcall **)(struct IItemCollection *, __int64, _QWORD, int *, int *, unsigned int *))(*(_QWORD *)this[117]
                                                                                                  + 32LL))(
    this[117],
    1LL,
    0LL,
    &v13,
    &v9,
    &v10);
  if ( !(unsigned int)IItemCollection_TriggerCountTask(this[117]) && v9 )
    CListViewHost::OnCollectionChanged((__int64)(this + 11), v10, 0);
  v5 = 0LL;
  v12 = 0LL;
  v6 = this[19];
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))v6)(
           this[19],
           &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec,
           &v12);
    v5 = v12;
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 216LL))(v12);
      v5 = v12;
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)updated;
}
