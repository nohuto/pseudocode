/*
 * XREFs of ??$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180011930
 * Callers:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x1800256A4 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@UILauncherStatics@System@Windows@@U?$InterfaceList@UILauncherStatics3@System@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800119F8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@U-$Interface_ea_1800119F8.c)
 *     ?AddRef@CBrokeredLauncher@@UEAAKXZ @ 0x1800253A0 (-AddRef@CBrokeredLauncher@@UEAAKXZ.c)
 *     ??0CBrokeredLauncher@@QEAA@XZ @ 0x180025400 (--0CBrokeredLauncher@@QEAA@XZ.c)
 *     ?Release@?$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details@WRL@Microsoft@@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180025600 (-Release@-$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Detail.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CBrokeredLauncher>(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CBrokeredLauncher *v6; // rbx
  CBrokeredLauncher *v9; // rax
  CBrokeredLauncher *v10; // rax
  volatile int *v11; // rdx
  int CanCastTo; // edi

  v6 = 0LL;
  v9 = (CBrokeredLauncher *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CBrokeredLauncher::CBrokeredLauncher(v9);
    v6 = v10;
    if ( v10 )
      CBrokeredLauncher::AddRef(v10);
    if ( v6 )
      Microsoft::WRL::ActivationFactory<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Microsoft::WRL::Details::Nil,0>::Release(v6);
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherStatics,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherStatics3,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                  v6,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((CBrokeredLauncher *)((char *)v6 + 28), v11);
      *((_DWORD *)v6 + 12) = *(_DWORD *)a1;
      *((_QWORD *)v6 + 5) = a2;
      v6 = 0LL;
      CanCastTo = 0;
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v6 )
    Microsoft::WRL::ActivationFactory<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Microsoft::WRL::Details::Nil,0>::Release(v6);
  return (unsigned int)CanCastTo;
}
