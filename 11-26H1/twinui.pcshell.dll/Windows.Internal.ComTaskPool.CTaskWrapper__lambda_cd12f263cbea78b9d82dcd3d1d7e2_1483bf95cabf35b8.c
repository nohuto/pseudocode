/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___::CTaskWrapper__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_____lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___::CTaskWrapper__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_____lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  v4 = *a2;
  v5 = a2 + 3;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 1);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( (__int64 *)(a1 + 40) != a2 + 3 )
  {
    *(_QWORD *)(a1 + 40) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)(a1 + 48) = a2[4];
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (_QWORD *)(a1 + 56),
    (__int64)(a2 + 5));
  *(_QWORD *)(a1 + 56) = &TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::`vftable';
  *(_QWORD *)a1 = &off_180787170;
  return a1;
}
