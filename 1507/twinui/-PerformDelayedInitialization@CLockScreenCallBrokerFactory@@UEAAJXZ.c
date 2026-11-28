/*
 * XREFs of ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x1800D8A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8F40 (-GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x1800D8FA4 (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UILockScreenCallBroker@@U?$InterfaceList@UILockScreenCallBrokerPriv@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180135210 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UILockScreenCallB.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBrokerFactory::PerformDelayedInitialization(CLockScreenCallBrokerFactory *this)
{
  CLockScreenCallBroker *v2; // rbx
  CLockScreenCallBroker *v3; // rax
  volatile int *v4; // rdx
  CLockScreenCallBroker *v5; // rcx
  __int64 (__fastcall *v6)(CWRLObjectWithSite *__hidden, const struct _GUID *, void **); // rsi
  int Site; // eax
  volatile int *v8; // rdx
  unsigned int v9; // ebx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = (CLockScreenCallBroker *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v2 = CLockScreenCallBroker::CLockScreenCallBroker(v3);
  v5 = (CLockScreenCallBroker *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v2;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBroker,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBrokerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  if ( *((_QWORD *)this + 8) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v11, v4);
    v6 = *(__int64 (__fastcall **)(CWRLObjectWithSite *__hidden, const struct _GUID *, void **))(*((_QWORD *)this - 2)
                                                                                               + 32LL);
    if ( v6 == CWRLObjectWithSite::GetSite )
      Site = CWRLObjectWithSite::GetSite(
               (CLockScreenCallBrokerFactory *)((char *)this - 16),
               &GUID_00000000_0000_0000_c000_000000000046,
               &v11);
    else
      Site = v6((CLockScreenCallBrokerFactory *)((char *)this - 16), &GUID_00000000_0000_0000_c000_000000000046, &v11);
    v9 = Site;
    if ( Site >= 0 )
      Microsoft::WRL::ComPtr<IUnknown>::operator=(
        (CHostExperienceManager **)(*((_QWORD *)this + 8) + 8LL),
        (CHostExperienceManager *)v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v11, v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
