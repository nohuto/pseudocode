/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callees:
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
          {
            (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          break;
        }
        (*(void (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)v11 + 64LL))(v11, 1LL);
        if ( v11 )
        {
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v11 + 16LL))(v11);
        }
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
  if ( !IItemCollection_TriggerCountTask(this[117]) && v9 )
  {
    CListViewHost::OnCollectionChanged((__int64)(this + 11), v10, 0);
  }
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
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)updated;
}
