/*
 * XREFs of ??1CPlayToReceiverManager@@MEAA@XZ
 * Callers:
 *     ??_GCPlayToReceiverManager@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ
 *     ?_StopRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPlayToReceiverManager::~CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  *(_QWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  CPlayToReceiverManager::_StopRegistryMonitor(this);
  CPlayToReceiverManager::_StopLauncher(this);
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
