/*
 * XREFs of ?OnItemTranslated@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@0@Z @ 0x1802B6E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x1801269E8 (-_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z.c)
 *     ??$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@H@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@@$$QEAHPEAPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x1802B6CBC (--$HrNew@UCOLLECTION_DATA_EVENT@@W4ITEM_COLLECTION_EVENT@@H@@YAJ$$QEAW4ITEM_COLLECTION_EVENT@@$$.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z @ 0x18030DCBC (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z.c)
 */

__int64 __fastcall CItemCollectionEventDispatcher::OnItemTranslated(HWND *this, struct IItem *a2, struct IItem *a3)
{
  __int64 result; // rax
  struct COLLECTION_DATA_EVENT *v7; // rbx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  struct COLLECTION_DATA_EVENT *v9; // [rsp+28h] [rbp-10h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v8 = 7;
  result = HrNew<COLLECTION_DATA_EVENT,enum ITEM_COLLECTION_EVENT,int>(&v8, &v10, &v9);
  if ( (int)result >= 0 )
  {
    v7 = v9;
    Microsoft::WRL::ComPtr<IItem>::operator=((char *)v9 + 32, a2);
    Microsoft::WRL::ComPtr<IItem>::operator=((char *)v7 + 40, a3);
    return CItemCollectionEventDispatcher::_PostEvent(this, v7);
  }
  return result;
}
