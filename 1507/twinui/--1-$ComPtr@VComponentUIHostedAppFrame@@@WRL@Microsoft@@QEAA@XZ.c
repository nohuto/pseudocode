/*
 * XREFs of ??1?$ComPtr@VComponentUIHostedAppFrame@@@WRL@Microsoft@@QEAA@XZ @ 0x1803F59FC
 * Callers:
 *     _ComponentUIHostedActivationManager::Initialize_::_1_::dtor$2 @ 0x1803E4648 (_ComponentUIHostedActivationManager--Initialize_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::Make_ComponentUIHostedAppFrame__::_1_::dtor$0 @ 0x1803F561C (_Microsoft--WRL--Details--Make_ComponentUIHostedAppFrame__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@UIObjectWithWindow@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIComponentUIHostedAppFrame@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIHostedApplicationTaskCompletion@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803F6970 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIHostedApplicationBrid_ea_1803F6970.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ComponentUIHostedAppFrame>::~ComPtr<ComponentUIHostedAppFrame>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(result);
  }
  return result;
}
