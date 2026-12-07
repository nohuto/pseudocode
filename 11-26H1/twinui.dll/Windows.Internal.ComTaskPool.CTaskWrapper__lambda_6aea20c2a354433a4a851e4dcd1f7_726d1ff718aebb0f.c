/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903_____lambda_6aea20c2a354433a4a851e4dcd1f7903___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6aea20c2a354433a4a851e4dcd1f7903___
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903_____lambda_6aea20c2a354433a4a851e4dcd1f7903___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 24),
    a2 + 8,
    *(_DWORD *)(a2 + 320) != 0);
  *(_QWORD *)(a1 + 24) = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  *(_QWORD *)(a1 + 360) = *(_QWORD *)(a2 + 344);
  *(_QWORD *)a1 = off_180405640;
  return a1;
}
