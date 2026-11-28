/*
 * XREFs of ?_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z @ 0x180126978
 * Callers:
 *     ?v_WndProc@CItemCollectionEventDispatcher@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180126A30 (-v_WndProc@CItemCollectionEventDispatcher@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnGetCountDone@CTileItemDataSource@@QEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180125BF4 (-OnGetCountDone@CTileItemDataSource@@QEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnCollectionChanged@CTileItemDataSource@@QEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125D9C (-OnCollectionChanged@CTileItemDataSource@@QEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ??_GCOLLECTION_DATA_EVENT@@QEAAPEAXI@Z @ 0x180126CA0 (--_GCOLLECTION_DATA_EVENT@@QEAAPEAXI@Z.c)
 *     ?OnItemChanged@CTileItemDataSource@@QEAAJPEAUIItem@@@Z @ 0x1802B2334 (-OnItemChanged@CTileItemDataSource@@QEAAJPEAUIItem@@@Z.c)
 *     ?OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B24E4 (-OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B27C0 (-OnItemsDeleted@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 */

__int64 __fastcall CItemCollectionEventDispatcher::_OnCollectionEvent(CItemCollectionEventDispatcher *this, __int64 a2)
{
  CTileItemDataSource *v2; // rcx
  unsigned int v3; // edi
  unsigned int CountDone; // eax

  v2 = (CTileItemDataSource *)*((_QWORD *)this + 5);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)-2147467259;
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      CountDone = CTileItemDataSource::OnCollectionChanged((__int64)v2, *(_DWORD *)(a2 + 4));
      break;
    case 2:
      CountDone = CTileItemDataSource::OnGetCountDone(
                    (__int64)v2,
                    *(unsigned int *)(a2 + 4),
                    *(unsigned int *)(a2 + 12),
                    *(_DWORD *)(a2 + 16));
      break;
    case 4:
      CountDone = CTileItemDataSource::OnItemsAdded(
                    v2,
                    *(unsigned int *)(a2 + 4),
                    *(unsigned int *)(a2 + 20),
                    *(unsigned int *)(a2 + 24));
      break;
    case 5:
      CountDone = CTileItemDataSource::OnItemsDeleted(
                    v2,
                    *(unsigned int *)(a2 + 4),
                    *(unsigned int *)(a2 + 20),
                    *(unsigned int *)(a2 + 24));
      break;
    case 6:
    case 7:
    case 0xA:
      CountDone = CTileItemDataSource::OnItemChanged(v2, *(struct IItem **)(a2 + 40));
      break;
    default:
      goto LABEL_6;
  }
  v3 = CountDone;
LABEL_6:
  COLLECTION_DATA_EVENT::`scalar deleting destructor'((COLLECTION_DATA_EVENT *)a2, a2);
  return v3;
}
