/*
 * XREFs of ??1CPlayToReceiverManager@@MEAA@XZ @ 0x18012D49C
 * Callers:
 *     ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x18012D530 (--_GCPlayToReceiverManager@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x18012D464 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

void __fastcall CPlayToReceiverManager::~CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  _TP_WAIT *v2; // rcx
  void *v3; // rdx
  HKEY v4; // rcx
  void *v5; // rcx
  _FILETIME pftTimeout; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = (_TP_WAIT *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = (void *)*((_QWORD *)this + 6);
    pftTimeout.dwHighDateTime = 0;
    pftTimeout.dwLowDateTime = 0;
    SetThreadpoolWait(v2, v3, &pftTimeout);
    *((_QWORD *)this + 7) = 0LL;
  }
  v4 = (HKEY)*((_QWORD *)this + 5);
  if ( v4 )
  {
    RegCloseKey(v4);
    *((_QWORD *)this + 5) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 6) = 0LL;
  }
  CPlayToReceiverManager::_StopLauncher(this);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
}
