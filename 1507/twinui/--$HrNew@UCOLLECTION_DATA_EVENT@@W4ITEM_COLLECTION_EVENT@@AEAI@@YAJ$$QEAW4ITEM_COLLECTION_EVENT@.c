/*
 * XREFs of ??$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@AEAI@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@@AEAIPEAPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x180126C1C
 * Callers:
 *     ?OnGetCountDone@CItemCollectionEventDispatcher@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1801267F0 (-OnGetCountDone@CItemCollectionEventDispatcher@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnCollectionChanged@CItemCollectionEventDispatcher@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180126AA0 (-OnCollectionChanged@CItemCollectionEventDispatcher@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CItemCollectionEventDispatcher@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B6EB0 (-OnItemsAdded@CItemCollectionEventDispatcher@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CItemCollectionEventDispatcher@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B6F20 (-OnItemsDeleted@CItemCollectionEventDispatcher@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall HrNew<COLLECTION_DATA_EVENT,enum ITEM_COLLECTION_EVENT,unsigned int &>(
        _DWORD *a1,
        int *a2,
        _QWORD *a3)
{
  char *v6; // rax
  int v7; // edx

  v6 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = *a2;
    *(_DWORD *)v6 = *a1;
    *((_DWORD *)v6 + 1) = v7;
    *((_DWORD *)v6 + 2) = 2;
    *(_QWORD *)(v6 + 12) = 1LL;
    *(_QWORD *)(v6 + 20) = 0LL;
    *((_DWORD *)v6 + 7) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  *a3 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
