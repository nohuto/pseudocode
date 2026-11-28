/*
 * XREFs of ?QueryInterface@?$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details@WRL@Microsoft@@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7CC0
 * Callers:
 *     ?QueryInterface@?$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details@WRL@Microsoft@@$0A@@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C6B0 (-QueryInterface@-$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil.c)
 *     ?QueryInterface@?$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details@WRL@Microsoft@@$0A@@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C6C0 (-QueryInterface@-$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherSta_ea_18014C6C0.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@UILauncherStatics@System@Windows@@U?$InterfaceList@UILauncherStatics3@System@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800119F8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@U-$Interface_ea_1800119F8.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  __int64 *v5; // r8
  const GUID *v6; // r9
  int CanCastTo; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherStatics,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherStatics3,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                  a1,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
