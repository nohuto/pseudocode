/*
 * XREFs of ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z @ 0x1800FEBB0
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18006C8F4 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18000B9F0 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@det.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18000CC84 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wi.c)
 *     ??$DoInvoke@V_lambda_4ccf68f1268617ca74f892ed660bb6d5_@@@?$EventSource@U?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_4ccf68f1268617ca74f892ed660bb6d5_@@@Z @ 0x1800F5B2C (--$DoInvoke@V_lambda_4ccf68f1268617ca74f892ed660bb6d5_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellHotkeyRegistrationImpl::InvokeHandler(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdx
  char v7; // r8
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
    a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
         v6,
         v7) == 2
    && a2 == 1 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a3 + 88LL))(a3, 65533LL, *(_QWORD *)(a1 + 40));
  }
  v11 = a2;
  *(_QWORD *)&v9 = &v10;
  v10 = a1;
  *((_QWORD *)&v9 + 1) = &v11;
  return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration *,Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_4ccf68f1268617ca74f892ed660bb6d5_>(
           a1 + 64,
           &v9);
}
