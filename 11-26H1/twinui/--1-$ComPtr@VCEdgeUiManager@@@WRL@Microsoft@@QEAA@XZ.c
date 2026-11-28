/*
 * XREFs of ??1?$ComPtr@VCEdgeUiManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18005B9D8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CEdgeUiManager_IUnknown__::_1_::dtor$2 @ 0x1803BF17D (_Microsoft--WRL--Details--MakeAndInitialize_CEdgeUiManager_IUnknown__--_1_--dtor$2.c)
 *     _CEdgeUiManager::SubscribeToServices_::_1_::dtor$2 @ 0x1803C1AFE (_CEdgeUiManager--SubscribeToServices_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CEdgeUiManager>::~ComPtr<CEdgeUiManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::Release(result);
  }
  return result;
}
