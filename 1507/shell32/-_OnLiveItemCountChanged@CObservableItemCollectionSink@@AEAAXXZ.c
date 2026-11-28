/*
 * XREFs of ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x1803AD7A0
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1803A8EF0 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803A96E0 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803A98F0 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$BeginInvoke@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@Z @ 0x1803A2F78 (--$BeginInvoke@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 */

void __fastcall CObservableItemCollectionSink::_OnLiveItemCountChanged(CObservableItemCollectionSink *this)
{
  CObservableItemCollectionSink *v2; // [rsp+30h] [rbp+8h] BYREF
  CObservableItemCollectionSink *v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 102) )
  {
    v3 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v3);
    v2 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v2);
    BeginInvoke<_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_>(*((_QWORD *)this + 6));
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v2);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v3);
  }
}
