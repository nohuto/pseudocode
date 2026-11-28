/*
 * XREFs of ?CreateInstance@CLockScreenCallBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037B540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLockScreenCallBrokerFactory::CreateInstance(
        CLockScreenCallBrokerFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  else
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBroker,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBrokerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
             *((_QWORD *)this + 2),
             a3,
             a4);
}
