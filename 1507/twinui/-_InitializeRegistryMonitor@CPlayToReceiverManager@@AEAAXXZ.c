/*
 * XREFs of ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800F928C
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800F93E4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x1800E2AE0 (-GetWeakReference@-$RuntimeClass@U-$InterfaceList@UIPickerClosingDeferral@Provider@Pickers@Stora.c)
 *     ??$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegistryChangeHandler@CPlayToReceiverManager@@@12@$$QEAPEAUIWeakReference@@@Z @ 0x1800F94E0 (--$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microso.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPlayToReceiverManager::_InitializeRegistryMonitor(CPlayToReceiverManager *this)
{
  HANDLE EventW; // rax
  __int64 (__fastcall *v3)(__int64, struct IUnknown *); // rdi
  PVOID v4; // rbx
  PTP_WAIT ThreadpoolWait; // rax
  struct IUnknown v6; // [rsp+50h] [rbp+8h] BYREF
  IUnknown_vtbl *v7; // [rsp+58h] [rbp+10h] BYREF
  PVOID pv; // [rsp+60h] [rbp+18h] BYREF

  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayToReceiver", 0, 0x10u, (PHKEY)this + 5) )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 6) = EventW;
    if ( EventW )
    {
      v6.__vftable = 0LL;
      v3 = *(__int64 (__fastcall **)(__int64, struct IUnknown *))(*((_QWORD *)this + 1) + 24LL);
      if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference(
          (__int64)this + 8,
          &v6);
      else
        v3((__int64)this + 8, &v6);
      v7 = v6.__vftable;
      Microsoft::WRL::Details::Make<CPlayToReceiverManager::CRegistryChangeHandler,IWeakReference *>(&pv, &v7);
      v4 = pv;
      if ( pv )
      {
        ThreadpoolWait = CreateThreadpoolWait(
                           CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback,
                           pv,
                           0LL);
        *((_QWORD *)this + 7) = ThreadpoolWait;
        if ( ThreadpoolWait )
          v4 = 0LL;
        if ( v4 )
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
      }
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)&v6);
    }
  }
}
