/*
 * XREFs of ??$CopyTo@UIInspectable@@@?$ComPtr@VCTrayClockFlyoutExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180253D8C
 * Callers:
 *     ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180253E24 (--$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180253F48 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UITrayClo.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTrayClockFlyoutExperienceManager>::CopyTo<IInspectable>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rdi
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  int CanCastTo; // esi
  _QWORD *v6; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, v3) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(v2);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)CanCastTo;
}
