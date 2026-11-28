/*
 * XREFs of ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180542B40
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1803758B4 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM.c)
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEAPEAVCObservableItem@@@Z @ 0x180375C50 (--$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPE.c)
 *     ?RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ @ 0x18037C440 (-RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18007B318 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18013FA10 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18015D6C0 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801925D0 (-CopyTo@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180542804 (--$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 */

__int64 __fastcall CNotificationDispatcher::GetForCurrentThread(struct INotificationDispatcher **a1)
{
  int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v5; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  DelayAllocateTLS(&g_tlsNotificationDispatcher, L"NotificationDispatcher");
  v4 = 0;
  v2 = CachedSTAObject_QueryInterface(
         g_tlsNotificationDispatcher,
         &v4,
         &GUID_961dafb3_fd25_4136_a1cc_523ee58e8ee8,
         (void **)a1);
  if ( v2 == 1 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<CNotificationDispatcher,IUnknown,>(&v5);
    if ( v2 >= 0 )
    {
      if ( v4 )
        CachedSTAObject_SetObject(g_tlsNotificationDispatcher, v5);
      v2 = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  return (unsigned int)v2;
}
