/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e___::CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e_____lambda_1d844c1b294b67527443dac0186bd23e___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1d844c1b294b67527443dac0186bd23e___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@$$QEAV01@@Z
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e___::CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e_____lambda_1d844c1b294b67527443dac0186bd23e___(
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
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::OnApplicationFramePositionChanged(
    a1 + 5,
    (__int64)(a2 + 3));
  *a1 = &off_180787120;
  return a1;
}
