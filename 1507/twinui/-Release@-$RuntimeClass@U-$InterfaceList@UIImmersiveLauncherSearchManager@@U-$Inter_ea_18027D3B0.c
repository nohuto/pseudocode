/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSearchManager@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027D3B0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIAppResizeData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18014B150 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIAppResizeData@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSearchManager@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180152380 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveLauncherSearchManager@@U-$InterfaceList@VCWR.c)
 *     ?_EnsureSearchTaskManager@CImmersiveLauncherSearchMediator@@AEAAJXZ @ 0x18027CE60 (-_EnsureSearchTaskManager@CImmersiveLauncherSearchMediator@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VCQuickAccess@@UIQuickAccess@@PEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Details@WRL@Microsoft@@YAJPEAPEAUIQuickAccess@@$$QEAPEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Z @ 0x18040FDC8 (--$MakeAndInitialize@VCQuickAccess@@UIQuickAccess@@PEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Details@.c)
 *     ??1?$ComPtr@VCQuickAccess@@@WRL@Microsoft@@QEAA@XZ @ 0x18041189C (--1-$ComPtr@VCQuickAccess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ @ 0x1804DE6D8 (-InternalRelease@-$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchManager,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 28), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
