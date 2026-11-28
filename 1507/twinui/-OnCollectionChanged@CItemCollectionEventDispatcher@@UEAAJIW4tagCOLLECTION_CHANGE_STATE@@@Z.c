/*
 * XREFs of ?OnCollectionChanged@CItemCollectionEventDispatcher@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180126AA0
 * Callers:
 *     ?OnCollectionChanged@CItemCollectionEventHandler@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180124E50 (-OnCollectionChanged@CItemCollectionEventHandler@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 * Callees:
 *     ?_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x1801269E8 (-_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z.c)
 *     ??$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@AEAI@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@@AEAIPEAPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x180126C1C (--$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@AEAI@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@.c)
 */

__int64 __fastcall CItemCollectionEventDispatcher::OnCollectionChanged(HWND *a1, int a2, int a3)
{
  __int64 result; // rax
  struct COLLECTION_DATA_EVENT *v6; // rdx
  struct COLLECTION_DATA_EVENT *v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = a2;
  v9 = 1;
  result = HrNew<COLLECTION_DATA_EVENT,enum ITEM_COLLECTION_EVENT,unsigned int &>(&v9, &v8, &v7);
  if ( (int)result >= 0 )
  {
    v6 = v7;
    *((_DWORD *)v7 + 2) = a3;
    return CItemCollectionEventDispatcher::_PostEvent(a1, v6);
  }
  return result;
}
