/*
 * XREFs of ??$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVCAllUpViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180383118
 * Callers:
 *     ?CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUIMultitaskingViewVisibilityServiceInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x180384314 (-CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAllUpViewHost@@QEAA@XZ @ 0x180383B24 (--0CAllUpViewHost@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x180384E10 (-InternalRelease@-$ComPtr@VCAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x1803859B0 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@VCAppLayoutOperation@@U?$InterfaceList@U?$ChainInterfaces@UIWindowArrangementOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18038EDDC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@VCAppLayou.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAllUpViewHost,CAllUpViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &,ITabletModeController * &,IMultitaskingViewVisibilityServiceInternal * &>(
        CAllUpViewHost **a1,
        struct IMultitaskingData **a2,
        struct IMultitaskingViewManagerInternal **a3,
        struct IApplicationViewSwitcher **a4,
        struct IImmersiveAppCrusher **a5,
        struct ITabletModeController **a6,
        struct IMultitaskingViewVisibilityServiceInternal **a7)
{
  void *v11; // rax
  int v12; // edi
  CAllUpViewHost *v13; // rbx
  struct IApplicationViewSwitcher *v14; // r9
  struct IMultitaskingViewManagerInternal *v15; // r8
  struct IMultitaskingViewVisibilityServiceInternal *v17; // [rsp+30h] [rbp-38h]
  CAllUpViewHost *v18; // [rsp+40h] [rbp-28h] BYREF
  void *v19; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v11 = operator new(0x5C8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v11;
  if ( v11 )
  {
    v13 = CAllUpViewHost::CAllUpViewHost((CAllUpViewHost *)v11);
    v14 = *a4;
    v15 = *a3;
    v19 = 0LL;
    v17 = *a7;
    v18 = v13;
    v12 = CAllUpViewHost::RuntimeClassInitialize(v13, *a2, v15, v14, *a5, *a6, v17);
    if ( v12 >= 0 )
    {
      if ( v13 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IWindowArrangementOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v13);
      *a1 = v13;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v19);
  Microsoft::WRL::ComPtr<CAllUpViewHost>::InternalRelease(&v18);
  return (unsigned int)v12;
}
