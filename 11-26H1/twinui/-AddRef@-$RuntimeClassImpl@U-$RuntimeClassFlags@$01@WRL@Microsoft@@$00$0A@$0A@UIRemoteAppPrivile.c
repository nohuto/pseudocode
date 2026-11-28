/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRemoteAppPrivilegedOperationBroker@@UIRemoteAppPrivilegedOperationBroker2@@UIRemoteAppPrivilegedOperationBroker3@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180127BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppPrivilegedOperationBroker,IRemoteAppPrivilegedOperationBroker2,IRemoteAppPrivilegedOperationBroker3>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler,IAppActivationFailedHandler2,IAppActivationFailedHandler3>::AddRef(
           a1 - 16,
           a2);
}
