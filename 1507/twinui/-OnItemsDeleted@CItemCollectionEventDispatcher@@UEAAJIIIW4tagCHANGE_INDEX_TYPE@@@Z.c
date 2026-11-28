/*
 * XREFs of ?OnItemsDeleted@CItemCollectionEventDispatcher@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B6F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x1801269E8 (-_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z.c)
 *     ??$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@AEAI@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@@AEAIPEAPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x180126C1C (--$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@AEAI@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@.c)
 */

__int64 __fastcall CItemCollectionEventDispatcher::OnItemsDeleted(HWND *a1, int a2, int a3, int a4, int a5)
{
  __int64 result; // rax
  struct COLLECTION_DATA_EVENT *v9; // rdx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-18h] BYREF
  struct COLLECTION_DATA_EVENT *v12; // [rsp+28h] [rbp-10h] BYREF
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v11 = 5;
  result = HrNew<COLLECTION_DATA_EVENT,enum ITEM_COLLECTION_EVENT,unsigned int &>(&v11, &v13, &v12);
  if ( (int)result >= 0 )
  {
    v9 = v12;
    v10 = a5;
    *((_DWORD *)v12 + 5) = a3;
    *((_DWORD *)v9 + 6) = a4;
    *((_DWORD *)v9 + 7) = v10;
    return CItemCollectionEventDispatcher::_PostEvent(a1, v9);
  }
  return result;
}
