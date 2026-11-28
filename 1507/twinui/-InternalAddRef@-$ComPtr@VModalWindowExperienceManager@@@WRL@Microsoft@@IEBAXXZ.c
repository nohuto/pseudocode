/*
 * XREFs of ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D897C
 * Callers:
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0CN@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0CN@$$CBGAEBU_GUID@@@Z @ 0x1800D7C50 (--$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0CN@$$CBGAEBU_GUID@@@Details@WRL@Micr.c)
 *     _lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0_ @ 0x1804F56F8 (_lambda_11930e0ce811e1f9ae79fcf4668f88c0_--_lambda_11930e0ce811e1f9ae79fcf4668f88c0_.c)
 *     _lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0__0 @ 0x1804F578C (_lambda_11930e0ce811e1f9ae79fcf4668f88c0_--_lambda_11930e0ce811e1f9ae79fcf4668f88c0__0.c)
 *     _lambda_54af261350b1b395b764e00433c987d4_::_lambda_54af261350b1b395b764e00433c987d4_ @ 0x1804F5824 (_lambda_54af261350b1b395b764e00433c987d4_--_lambda_54af261350b1b395b764e00433c987d4_.c)
 *     _lambda_a8ecb2211990d86684df808fad9dbad8_::_lambda_a8ecb2211990d86684df808fad9dbad8_ @ 0x1804F589C (_lambda_a8ecb2211990d86684df808fad9dbad8_--_lambda_a8ecb2211990d86684df808fad9dbad8_.c)
 *     _lambda_a8ecb2211990d86684df808fad9dbad8_::_lambda_a8ecb2211990d86684df808fad9dbad8__0 @ 0x1804F5920 (_lambda_a8ecb2211990d86684df808fad9dbad8_--_lambda_a8ecb2211990d86684df808fad9dbad8__0.c)
 *     ??0?$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_54af261350b1b395b764e00433c987d4_@@@Z @ 0x1804F59E4 (--0-$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804F99E0 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1804F9BA0 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1804F9FB0 (-ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectabl.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1804FA5A0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804FD520 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 152);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 152), v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v2 + 16));
  }
}
