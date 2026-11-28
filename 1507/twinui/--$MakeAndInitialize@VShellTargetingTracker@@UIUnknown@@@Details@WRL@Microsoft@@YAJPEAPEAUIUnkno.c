/*
 * XREFs of ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EF03C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EEFB0 (-CreateInstance@-$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellTargetingTracker@@U?$InterfaceList@UIShellTargetingContractManager@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingTrackerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027A80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$Interfa.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellTargetingTracker@@U?$InterfaceList@UIShellTargetingContractManager@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingTrackerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180027B50 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$InterfaceList@.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x1800C89F8 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ShellTargetingTracker@@QEAAJXZ @ 0x1800C8AEC (-RuntimeClassInitialize@ShellTargetingTracker@@QEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellTargetingTracker,IUnknown>(_QWORD *a1)
{
  ShellTargetingTracker *v2; // rbx
  ShellTargetingTracker *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  __int64 (__fastcall *v6)(__int64, const GUID *, _QWORD *); // rdi
  int Interface; // eax
  __int64 (__fastcall *v8)(__int64, volatile int *); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (ShellTargetingTracker *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = ShellTargetingTracker::ShellTargetingTracker(v3);
    v5 = ShellTargetingTracker::RuntimeClassInitialize(v2);
    if ( v5 >= 0 )
    {
      v6 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v2;
      if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v2,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      a1);
      else
        Interface = v6((__int64)v2, &GUID_00000000_0000_0000_c000_000000000046, a1);
      v5 = Interface;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v2,
        v4);
    else
      ((void (__fastcall *)(ShellTargetingTracker *))v8)(v2);
  }
  return (unsigned int)v5;
}
