/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7_____lambda_6025d827f52e82c26aa8863d8c32f3a7___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6025d827f52e82c26aa8863d8c32f3a7___
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7_____lambda_6025d827f52e82c26aa8863d8c32f3a7___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  a1[3] = a2[1];
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 4,
    (__int64)(a2 + 2));
  a1[4] = &TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::`vftable';
  *a1 = &off_180786F40;
  return a1;
}
