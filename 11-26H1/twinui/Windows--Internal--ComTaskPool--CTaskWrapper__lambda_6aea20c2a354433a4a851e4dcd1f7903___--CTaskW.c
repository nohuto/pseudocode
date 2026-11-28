/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903_____lambda_6aea20c2a354433a4a851e4dcd1f7903___ @ 0x18033C1A0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6aea20c2a354433a4a851e4dcd1f7903___ @ 0x18033C7D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_6aea20c2a354433a4a851e4dcd1f7903___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18033C9D0 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_18033C9D0.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903_____lambda_6aea20c2a354433a4a851e4dcd1f7903___(
        __int64 a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (_QWORD *)(a1 + 16) != a2 )
  {
    *(_QWORD *)(a1 + 16) = *a2;
    *a2 = 0LL;
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  *(_QWORD *)(a1 + 360) = a2[43];
  *(_QWORD *)a1 = &off_180405640;
  return a1;
}
