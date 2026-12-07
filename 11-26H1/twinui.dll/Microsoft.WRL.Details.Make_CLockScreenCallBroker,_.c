/*
 * XREFs of ??$Make@VCLockScreenCallBroker@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenCallBroker@@@12@XZ
 * Callers:
 *     ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ
 * Callees:
 *     ??0CLockScreenCallBroker@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CLockScreenCallBroker,>(__int64 *a1)
{
  CLockScreenCallBroker *v2; // rax
  volatile int *v3; // rdx
  CLockScreenCallBroker *v4; // rdi

  *a1 = 0LL;
  v2 = (CLockScreenCallBroker *)operator new(384LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CLockScreenCallBroker::CLockScreenCallBroker(v2);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(
        *a1,
        v3);
    }
    *a1 = (__int64)v4;
  }
  return a1;
}
