/*
 * XREFs of ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x1800F0650
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x1800C512C (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0740 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F07C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Micros.c)
 *     ??0CDCompThumbnailTimerEventHandler@@QEAA@XZ @ 0x1800F0854 (--0CDCompThumbnailTimerEventHandler@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler>(
        _QWORD *a1)
{
  CDCompThumbnailTimerEventHandler *v2; // rax
  CDCompThumbnailTimerEventHandler *v3; // rbx
  __int64 (__fastcall *v4)(CDCompThumbnailTimerEventHandler *, GUID *, _QWORD *); // rsi
  unsigned int Interface; // eax
  unsigned int v6; // edi
  void (__fastcall *v7)(CDCompThumbnailTimerEventHandler *); // rsi

  *a1 = 0LL;
  v2 = (CDCompThumbnailTimerEventHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CDCompThumbnailTimerEventHandler::CDCompThumbnailTimerEventHandler(v2);
    v4 = **(__int64 (__fastcall ***)(CDCompThumbnailTimerEventHandler *, GUID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_274a7dea_d771_4095_abbd_8df7abd23ce3,
                    a1);
    else
      Interface = v4(v3, &GUID_274a7dea_d771_4095_abbd_8df7abd23ce3, a1);
    v6 = Interface;
    v7 = *(void (__fastcall **)(CDCompThumbnailTimerEventHandler *))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
