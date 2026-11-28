/*
 * XREFs of ??$MakeAndInitialize@VCPinFlyoutThreadLifetime@@V1@AEAPEAXV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YAJPEAPEAVCPinFlyoutThreadLifetime@@AEAPEAX$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x1804E5F20
 * Callers:
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$CAutoHandle@PEAX@@QEAAAEAV0@$$QEAV0@@Z @ 0x1801E2B24 (--4-$CAutoHandle@PEAX@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18032BB0C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 *     ??0CPinFlyoutThreadLifetime@@QEAA@XZ @ 0x1804E6144 (--0CPinFlyoutThreadLifetime@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCPinFlyoutThreadLifetime@@@WRL@Microsoft@@IEAAKXZ @ 0x1804E6CC4 (-InternalRelease@-$ComPtr@VCPinFlyoutThreadLifetime@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinFlyoutThreadLifetime,CPinFlyoutThreadLifetime,void * &,CAutoHandle<void *>>(
        CPinFlyoutThreadLifetime **a1,
        __int64 *a2,
        void **a3)
{
  void *v6; // rax
  int v7; // edi
  CPinFlyoutThreadLifetime *v8; // rax
  __int64 v9; // rcx
  CPinFlyoutThreadLifetime *v10; // rbx
  volatile int *v11; // rdx
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  CPinFlyoutThreadLifetime *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = CPinFlyoutThreadLifetime::CPinFlyoutThreadLifetime((CPinFlyoutThreadLifetime *)v6);
    v9 = *a2;
    v13 = 0LL;
    v10 = v8;
    v14 = v8;
    *((_QWORD *)v8 + 6) = v9;
    CAutoHandle<void *>::operator=((void **)v8 + 7, a3);
    if ( *((_DWORD *)v10 + 8) == -2147024875 )
      *((_DWORD *)v10 + 8) = CDUIResourceManager::InitThread((__int64)&g_resmgrSecondaryTileDUI, *((_DWORD *)v10 + 9));
    v7 = *((_DWORD *)v10 + 8);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        (__int64)v10 + 16,
        v11);
      v7 = 0;
      *a1 = v10;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  Microsoft::WRL::ComPtr<CPinFlyoutThreadLifetime>::InternalRelease(&v14);
  return (unsigned int)v7;
}
