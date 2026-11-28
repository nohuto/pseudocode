/*
 * XREFs of ?OnGetCountDone@CItemCollectionEventDispatcher@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1801267F0
 * Callers:
 *     ?OnGetCountDone@CItemCollectionEventHandler@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180124DC0 (-OnGetCountDone@CItemCollectionEventHandler@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 * Callees:
 *     ?_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x1801269E8 (-_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z.c)
 *     ??$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@AEAI@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@@AEAIPEAPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x180126C1C (--$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@AEAI@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@.c)
 */

int __fastcall CItemCollectionEventDispatcher::OnGetCountDone(
        CItemCollectionEventDispatcher *a1,
        int a2,
        int a3,
        int a4)
{
  int result; // eax
  struct COLLECTION_DATA_EVENT *v8; // rdx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  struct COLLECTION_DATA_EVENT *v10; // [rsp+28h] [rbp-10h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v9 = 2;
  result = HrNew<COLLECTION_DATA_EVENT,enum ITEM_COLLECTION_EVENT,unsigned int &>(&v9, &v11, &v10);
  if ( result >= 0 )
  {
    v8 = v10;
    *((_DWORD *)v10 + 3) = a3;
    *((_DWORD *)v8 + 4) = a4;
    return CItemCollectionEventDispatcher::_PostEvent(a1, v8);
  }
  return result;
}
