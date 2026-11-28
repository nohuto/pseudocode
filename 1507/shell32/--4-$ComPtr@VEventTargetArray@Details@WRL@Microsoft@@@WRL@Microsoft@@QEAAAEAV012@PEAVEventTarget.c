/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1803A5E20
 * Callers:
 *     ??$InvokeDelegates@V_lambda_f859c855363e48810bc89558284eb8d0_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_f859c855363e48810bc89558284eb8d0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803A3708 (--$InvokeDelegates@V_lambda_f859c855363e48810bc89558284eb8d0_@@UIPropertyChangedEventHandler@Dat.c)
 *     ??$InvokeDelegates@V_lambda_4357af8b0110772f24a4fa833a39f8c2_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4357af8b0110772f24a4fa833a39f8c2_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803A3848 (--$InvokeDelegates@V_lambda_4357af8b0110772f24a4fa833a39f8c2_@@UIBindableVectorChangedEventHandl.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC860 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIHomeGroupMachineWakeFlow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1805A0B80 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIHomeGroupMachineWakeFlow@@VNil@Details@WRL@Mic.c)
 */

Windows::Internal::ComTaskPool::CThread **__fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        Windows::Internal::ComTaskPool::CThread **a1,
        volatile int *a2)
{
  Windows::Internal::ComTaskPool::CThread *v2; // r10
  Windows::Internal::ComTaskPool::CThread *v4; // rcx

  v2 = (Windows::Internal::ComTaskPool::CThread *)a2;
  if ( *a1 != (Windows::Internal::ComTaskPool::CThread *)a2 )
  {
    if ( a2 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IHomeGroupMachineWakeFlow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a2);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        a2);
  }
  return a1;
}
