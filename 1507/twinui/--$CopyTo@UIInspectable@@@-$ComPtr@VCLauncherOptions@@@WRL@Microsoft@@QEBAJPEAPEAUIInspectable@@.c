/*
 * XREFs of ??$CopyTo@UIInspectable@@@?$ComPtr@VCLauncherOptions@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180023F08
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180023E60 (--$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspec.c)
 * Callees:
 *     ?AddRef@CLauncherOptions@@UEAAKXZ @ 0x180022DA0 (-AddRef@CLauncherOptions@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180022F10 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UILaunche.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CLauncherOptions>::CopyTo<IInspectable>(
        CLauncherOptions **a1,
        CLauncherOptions **a2)
{
  CLauncherOptions *v2; // rbx
  const GUID *v4; // rcx
  const GUID *v5; // r9
  const GUID *v6; // rcx
  __int64 (__fastcall *v7)(CLauncherOptions *); // rdi
  int CanCastTo; // esi
  const GUID *v10; // rcx
  __int64 v11; // r9

  v2 = *a1;
  *a2 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v4, v5) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_bafa21d8_b071_4cd8_853e_341203e557d3)
      || (v2 = (CLauncherOptions *)((char *)v2 + 8), InlineIsEqualGUID(v10, &GUID_00000038_0000_0000_c000_000000000046)) )
    {
      *a2 = v2;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                    (__int64)v2 + 8,
                    v11,
                    a2);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*(void (__fastcall **)(CLauncherOptions *))(*(_QWORD *)*a2 + 8LL))(*a2);
    return (unsigned int)CanCastTo;
  }
  *a2 = v2;
  v7 = *(__int64 (__fastcall **)(CLauncherOptions *))(*(_QWORD *)v2 + 8LL);
  if ( v7 == CLauncherOptions::AddRef )
    CLauncherOptions::AddRef(v2);
  else
    v7(v2);
  return 0;
}
