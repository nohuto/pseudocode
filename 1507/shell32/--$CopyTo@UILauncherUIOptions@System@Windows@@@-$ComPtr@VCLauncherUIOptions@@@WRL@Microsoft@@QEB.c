/*
 * XREFs of ??$CopyTo@UILauncherUIOptions@System@Windows@@@?$ComPtr@VCLauncherUIOptions@@@WRL@Microsoft@@QEBAJPEAPEAUILauncherUIOptions@System@Windows@@@Z @ 0x18026A46C
 * Callers:
 *     ?get_UI@CLauncherOptions@@UEAAJPEAPEAUILauncherUIOptions@System@Windows@@@Z @ 0x180270C80 (-get_UI@CLauncherOptions@@UEAAJPEAPEAUILauncherUIOptions@System@Windows@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UILauncherUIOptions@System@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$CloakedIid@UIObjectWithWindowRect@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18026AEB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_18026AEB0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CLauncherUIOptions>::CopyTo<Windows::System::ILauncherUIOptions>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rdi
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // rcx
  int CanCastTo; // esi
  _QWORD *v7; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1b25da6e_8aa6_41e9_8251_4165f5985f49, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherUIOptions,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                  v2,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
