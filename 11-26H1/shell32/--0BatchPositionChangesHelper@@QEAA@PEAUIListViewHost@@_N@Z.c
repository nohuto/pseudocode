/*
 * XREFs of ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800BDF48
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003E460 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BB100 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BD880 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BDAF0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BDD70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1801849D0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801B9570 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18048FFF0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
BatchPositionChangesHelper *__fastcall BatchPositionChangesHelper::BatchPositionChangesHelper(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  struct IListViewHost *v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = a2;
  *((_BYTE *)this + 1) = 0;
  *((_QWORD *)this + 1) = 0LL;
  *(_BYTE *)this = a3;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IListViewHost *))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = v3;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      v3 = (struct IListViewHost *)*((_QWORD *)this + 1);
    }
    if ( v3 )
    {
      LOBYTE(v5) = *(_BYTE *)this;
      (*(void (__fastcall **)(struct IListViewHost *, __int64))(*(_QWORD *)v3 + 40LL))(v3, v5);
      *((_BYTE *)this + 1) = 1;
    }
  }
  return this;
}
