/*
 * XREFs of ?_EnsureSearchTaskManager@CImmersiveLauncherSearchMediator@@AEAAJXZ @ 0x18027CE60
 * Callers:
 *     ?_Initialize@CImmersiveLauncherSearchMediator@@AEAAJXZ @ 0x18027CF10 (-_Initialize@CImmersiveLauncherSearchMediator@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSearchManager@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSearchManager@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18027D134 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIImmersiveLauncherSearchManager@@U-$InterfaceList@VCW.c)
 *     ??0CImmersiveLauncherSearchManager@@QEAA@XZ @ 0x18027D1D8 (--0CImmersiveLauncherSearchManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSearchManager@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027D3B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveLauncherSearchManager@@U-$Inter_ea_18027D3B0.c)
 */

__int64 __fastcall CImmersiveLauncherSearchMediator::_EnsureSearchTaskManager(IUnknown **this)
{
  IUnknown **v1; // rsi
  int v3; // edi
  CImmersiveLauncherSearchManager *v4; // rbx
  CImmersiveLauncherSearchManager *v5; // rax
  CImmersiveLauncherSearchManager *v6; // rax

  v1 = this + 14;
  if ( this[14] )
  {
    v3 = 0;
LABEL_10:
    IUnknown_SetSite(*v1, this[3]);
    return (unsigned int)v3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  *v1 = 0LL;
  v4 = 0LL;
  v5 = (CImmersiveLauncherSearchManager *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CImmersiveLauncherSearchManager::CImmersiveLauncherSearchManager(v5), (v4 = v6) != 0LL) )
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchManager,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v6,
           &GUID_94a3d957_5e06_4efd_9927_f0cc167dce18,
           v1);
  else
    v3 = -2147024882;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchManager,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  if ( v3 >= 0 )
    goto LABEL_10;
  return (unsigned int)v3;
}
