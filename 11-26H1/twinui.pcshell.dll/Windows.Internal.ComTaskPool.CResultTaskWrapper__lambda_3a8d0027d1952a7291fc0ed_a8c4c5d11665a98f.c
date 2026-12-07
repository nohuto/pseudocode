/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_3a8d0027d1952a7291fc0ed058a1ccdb___::CResultTaskWrapper__lambda_3a8d0027d1952a7291fc0ed058a1ccdb_____lambda_3a8d0027d1952a7291fc0ed058a1ccdb___
 * Callers:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_3a8d0027d1952a7291fc0ed058a1ccdb___
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_3a8d0027d1952a7291fc0ed058a1ccdb___::CResultTaskWrapper__lambda_3a8d0027d1952a7291fc0ed058a1ccdb_____lambda_3a8d0027d1952a7291fc0ed058a1ccdb___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 16),
    a3);
  *(_QWORD *)(a1 + 16) = &VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::`vftable';
  *(_QWORD *)(a1 + 352) = *(_QWORD *)(a3 + 336);
  *(_QWORD *)a1 = &off_1807984C0;
  result = a1;
  *(_QWORD *)(a1 + 360) = a2;
  return result;
}
