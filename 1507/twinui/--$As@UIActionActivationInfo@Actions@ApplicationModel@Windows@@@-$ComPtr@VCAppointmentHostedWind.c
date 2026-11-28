/*
 * XREFs of ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CF118
 * Callers:
 *     _lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::operator() @ 0x1801D2AEC (_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_--operator().c)
 *     _lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_::operator() @ 0x1801D2D7C (_lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_--operator().c)
 *     _lambda_fce4564f98db0079c4e15ad2d20d3736_::operator() @ 0x1801D2F18 (_lambda_fce4564f98db0079c4e15ad2d20d3736_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801D3A8C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@VCHostedF.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  const GUID *v5; // rcx
  __int64 v6; // rcx
  int CanCastTo; // esi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = *a1;
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                  v4,
                  v6,
                  a2);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  return (unsigned int)CanCastTo;
}
