/*
 * XREFs of ?InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x180313820
 * Callers:
 *     <none>
 * Callees:
 *     ?CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z @ 0x18000C730 (-CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18000CC84 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wi.c)
 *     ??$ShellHookDirectDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z @ 0x1803132F8 (--$ShellHookDirectDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAP.c)
 */

__int64 __fastcall CImmersiveShellHookService::InvokeShellHookMessage(
        CImmersiveShellHookService *this,
        __int64 a2,
        HWND a3)
{
  __int64 v6; // rdx
  char v7; // r8
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  HWND v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a2;
  v10 = a3;
  ShellExperienceDispatcherTelemetry::ShellHookDirectDeliveryIAMThread<unsigned __int64 &,void *>(
    (int *)&v9,
    (__int64 *)&v10);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
         v6,
         v7) == 2 )
    CImmersiveShellHookService::CallEventSinks(this, a2, a3);
  return 0LL;
}
