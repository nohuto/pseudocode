/*
 * XREFs of ?_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x1801269E8
 * Callers:
 *     ?OnGetCountDone@CItemCollectionEventDispatcher@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1801267F0 (-OnGetCountDone@CItemCollectionEventDispatcher@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnCollectionChanged@CItemCollectionEventDispatcher@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180126AA0 (-OnCollectionChanged@CItemCollectionEventDispatcher@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemChanged@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@@Z @ 0x1802B6D40 (-OnItemChanged@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@@Z.c)
 *     ?OnItemMoved@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@0@Z @ 0x1802B6DB0 (-OnItemMoved@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemTranslated@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@0@Z @ 0x1802B6E30 (-OnItemTranslated@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemsAdded@CItemCollectionEventDispatcher@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B6EB0 (-OnItemsAdded@CItemCollectionEventDispatcher@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CItemCollectionEventDispatcher@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B6F20 (-OnItemsDeleted@CItemCollectionEventDispatcher@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_GCOLLECTION_DATA_EVENT@@QEAAPEAXI@Z @ 0x180126CA0 (--_GCOLLECTION_DATA_EVENT@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemCollectionEventDispatcher::_PostEvent(HWND *this, struct COLLECTION_DATA_EVENT *a2)
{
  unsigned int Error; // edi
  unsigned int v5; // edx

  Error = 0;
  if ( !PostMessageW(this[4], 0x401u, 0LL, (LPARAM)a2) )
  {
    Error = ResultFromKnownLastError();
    if ( a2 )
      COLLECTION_DATA_EVENT::`scalar deleting destructor'(a2, v5);
  }
  return Error;
}
