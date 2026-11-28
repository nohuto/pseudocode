/*
 * XREFs of ??_GCOLLECTION_DATA_EVENT@@QEAAPEAXI@Z @ 0x180126CA0
 * Callers:
 *     ?_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z @ 0x180126978 (-_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z.c)
 *     ?_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z @ 0x1801269E8 (-_PostEvent@CItemCollectionEventDispatcher@@AEAAJPEAUCOLLECTION_DATA_EVENT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

COLLECTION_DATA_EVENT *__fastcall COLLECTION_DATA_EVENT::`scalar deleting destructor'(COLLECTION_DATA_EVENT *this)
{
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 4);
  operator delete(this);
  return this;
}
