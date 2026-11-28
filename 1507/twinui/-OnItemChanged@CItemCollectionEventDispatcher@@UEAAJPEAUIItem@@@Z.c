/*
 * XREFs of ?OnItemChanged@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@@Z @ 0x1802B6D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x1801269E8 (-_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z.c)
 *     ??$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@H@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@@$$QEAHPEAPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x1802B6CBC (--$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@H@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@@$$.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z @ 0x18030DCBC (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z.c)
 */

__int64 __fastcall CItemCollectionEventDispatcher::OnItemChanged(HWND *this, struct IItem *a2)
{
  __int64 result; // rax
  struct COLLECTION_DATA_EVENT *v5; // rbx
  struct COLLECTION_DATA_EVENT *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  v8 = 10;
  result = HrNew<COLLECTION_DATA_EVENT,enum ITEM_COLLECTION_EVENT,int>(&v8, &v7, &v6);
  if ( (int)result >= 0 )
  {
    v5 = v6;
    Microsoft::WRL::ComPtr<IItem>::operator=((char *)v6 + 40, a2);
    return CItemCollectionEventDispatcher::_PostEvent(this, v5);
  }
  return result;
}
