/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006___::CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006_____lambda_36c2e2de69895254d1f588e0e2700006___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_36c2e2de69895254d1f588e0e2700006___
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006___::CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006_____lambda_36c2e2de69895254d1f588e0e2700006___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 16),
    a2);
  *(_QWORD *)(a1 + 16) = &VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::`vftable';
  *(_QWORD *)(a1 + 352) = *(_QWORD *)(a2 + 336);
  *(_QWORD *)(a2 + 336) = 0LL;
  *(_QWORD *)a1 = &off_180798878;
  return a1;
}
