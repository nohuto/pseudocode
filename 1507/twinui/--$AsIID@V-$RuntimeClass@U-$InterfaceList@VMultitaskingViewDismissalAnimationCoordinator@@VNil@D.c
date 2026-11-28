/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18038E7A4
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038EDF0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinat_ea_18038EDF0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewDismissalAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  const GUID *v8; // rcx
  int v9; // esi
  const GUID *v10; // rcx

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4)
      || InlineIsEqualGUID(v6, &GUID_ea7f7ba6_4c6a_4191_9c06_24520bc6be9e) )
    {
      *v7 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID(v8, &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b) )
      {
        if ( InlineIsEqualGUID(v10, &GUID_8171700c_a83e_42c8_bd49_a4b8b5603d7a) )
        {
          v9 = 0;
          *v7 = a1 + 152;
          goto LABEL_12;
        }
        v9 = -2147467262;
LABEL_11:
        if ( v9 < 0 )
          return (unsigned int)v9;
LABEL_12:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
        return (unsigned int)v9;
      }
      *v7 = a1 + 8;
    }
    v9 = 0;
    goto LABEL_11;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
