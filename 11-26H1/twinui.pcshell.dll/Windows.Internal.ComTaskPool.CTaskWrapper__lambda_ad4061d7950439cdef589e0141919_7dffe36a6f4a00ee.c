/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad4061d7950439cdef589e0141919a69___::CTaskWrapper__lambda_ad4061d7950439cdef589e0141919a69_____lambda_ad4061d7950439cdef589e0141919a69___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ad4061d7950439cdef589e0141919a69___
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad4061d7950439cdef589e0141919a69___::CTaskWrapper__lambda_ad4061d7950439cdef589e0141919a69_____lambda_ad4061d7950439cdef589e0141919a69___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  v4 = *a2;
  v5 = a2 + 1;
  *a2 = 0LL;
  a1[2] = v4;
  a1[3] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[3] = *v5;
    *v5 = 0LL;
  }
  a1[4] = a2[2];
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 5,
    (__int64)(a2 + 3));
  a1[5] = &TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::`vftable';
  *a1 = &off_180787198;
  return a1;
}
