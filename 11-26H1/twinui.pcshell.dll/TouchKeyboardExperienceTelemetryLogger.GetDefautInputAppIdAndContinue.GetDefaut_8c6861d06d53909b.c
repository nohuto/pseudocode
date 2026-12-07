/*
 * XREFs of ??0GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAA@$$QEAV01@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210_____lambda_1382c22b963dc12f78e9353ec6e62210___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d973a0944c6a2a3a58eb8b693345d7d___::CTaskWrapper__lambda_7d973a0944c6a2a3a58eb8b693345d7d_____lambda_7d973a0944c6a2a3a58eb8b693345d7d___
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 */

struct wil::details::IFailureCallback *__fastcall TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::GetDefautInputAppIdAndContinue(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)a1 = &TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::`vftable';
  return a1;
}
