/*
 * XREFs of ??0OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@$$QEAV01@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e___::CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e_____lambda_1d844c1b294b67527443dac0186bd23e___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485___::CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485_____lambda_983f23733aca17b24221a9b5c7684485___
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 */

_QWORD *__fastcall TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::OnApplicationFramePositionChanged(
        _QWORD *a1,
        __int64 a2)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)a1,
    a2,
    *(_DWORD *)(a2 + 312) != 0);
  *a1 = &TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::`vftable';
  return a1;
}
