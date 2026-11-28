/*
 * XREFs of ??$CreateActivationFactory@VJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802490E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$MakeAndInitialize@VJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@@Z @ 0x180040E58 (--$MakeAndInitialize@VJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@V12345@$$V@Detail.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180041780 (-Release@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Win.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B1CC8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::UI::StartScreen::JumpListBrokeredStatics>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  volatile int *v8; // rdx
  int CanCastTo; // edi
  __int64 v10; // rcx
  bool v11; // zf
  __int64 result; // rax
  __int64 v13; // r9
  __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v14[0] = 0LL;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokeredStatics,Windows::Internal::UI::StartScreen::JumpListBrokeredStatics,>(v14);
  if ( CanCastTo < 0 )
  {
    v10 = v14[0];
    v11 = v14[0] == 0;
LABEL_3:
    if ( !v11 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v10,
        v8);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                v14[0],
                a3,
                a4);
  if ( CanCastTo < 0 )
  {
    v11 = v13 == 0;
    goto LABEL_3;
  }
  if ( (*a1 & 4) == 0 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v13 + 36), v8);
  *(_DWORD *)(v13 + 56) = *(_DWORD *)a1;
  result = 0LL;
  *(_QWORD *)(v13 + 48) = a2;
  return result;
}
