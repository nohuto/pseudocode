/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B1CC8
 * Callers:
 *     ??$CreateActivationFactory@VJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802490E0 (--$CreateActivationFactory@VJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@@Details@WR.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@$00$0A@UIActivationFactory@@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024C2B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@$00_ea_18024C2B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == 53 )
  {
    if ( a2[1] == *(_DWORD *)&GUID_00000035_0000_0000_c000_000000000046.Data2
      && a2[2] == *(_DWORD *)GUID_00000035_0000_0000_c000_000000000046.Data4
      && a2[3] == *(_DWORD *)&GUID_00000035_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = a1;
      return 0LL;
    }
  }
  else if ( *a2 == 1245040904
         && a2[1] == *(_DWORD *)&GUID_4a35d108_6b22_4d9f_be4f_66f682062751.Data2
         && a2[2] == *(_DWORD *)GUID_4a35d108_6b22_4d9f_be4f_66f682062751.Data4
         && a2[3] == *(_DWORD *)&GUID_4a35d108_6b22_4d9f_be4f_66f682062751.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
