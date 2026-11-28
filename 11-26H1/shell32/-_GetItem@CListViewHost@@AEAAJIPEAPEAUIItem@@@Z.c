/*
 * XREFs of ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006AF40
 * Callers:
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x18006AD90 (-HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x18006AF30 (-GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800D71E0 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x1800D79CC (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18016AE30 (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1801C6D94 (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x1801C7140 (-HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1801CF2A4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x18048AC60 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x18048BA20 (-GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x18048C5A0 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z @ 0x18048C6B4 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x18048FDC4 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::_GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  unsigned int v6; // r14d
  __int64 v7; // rcx
  BOOL v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  int Item; // ebx
  unsigned int v13; // r12d
  unsigned int *v14; // rax
  unsigned int v15; // r15d
  unsigned int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  CViewGroup **ItemPtr; // [rsp+38h] [rbp-60h] BYREF
  GUID rguid1; // [rsp+40h] [rbp-58h] BYREF
  int v21; // [rsp+50h] [rbp-48h]

  v6 = 0;
  *a3 = 0LL;
  v7 = *((_QWORD *)this + 117);
  if ( !v7 )
    return 2147500037LL;
  v8 = 0;
  v18 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
         v7,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v18);
  v10 = v18;
  if ( v9 >= 0 && v18 )
  {
    rguid1 = 0LL;
    v21 = 0;
    ItemPtr = 0LL;
    v8 = (*(int (__fastcall **)(__int64, GUID *, GUID *, CViewGroup ***))(*(_QWORD *)v18 + 56LL))(
           v18,
           &rguid1,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &ItemPtr) >= 0
      && (v21 || !IsEqualGUID(&rguid1, &PKEY_Null.fmtid));
    if ( ItemPtr )
      (*((void (__fastcall **)(CViewGroup **))*ItemPtr + 2))(ItemPtr);
    v10 = v18;
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( !v8 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117) + 56LL))(
             *((_QWORD *)this + 117),
             *((unsigned int *)this + 232),
             a2,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  v17 = *((_QWORD *)this + 140);
  if ( v17 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v17 + 32LL))(
             v17,
             a2,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  Item = 0;
  v13 = 0;
  v14 = (unsigned int *)*((_QWORD *)this + 22);
  if ( v14 )
    v15 = *v14;
  else
    v15 = 0;
  do
  {
    if ( *a3 )
      break;
    if ( v6 >= v15 )
      return 2147500037LL;
    ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v6);
    v16 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v13;
    if ( a2 < v16 )
      Item = CViewGroup::GetItem(*ItemPtr, a2 - v13, a3);
    v13 = v16;
    ++v6;
  }
  while ( Item >= 0 );
  return (unsigned int)Item;
}
