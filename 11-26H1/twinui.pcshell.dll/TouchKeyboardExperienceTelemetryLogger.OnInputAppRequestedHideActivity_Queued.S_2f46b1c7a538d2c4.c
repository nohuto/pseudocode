/*
 * XREFs of ??$Start@AEAI@OnInputAppRequestedHideActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAI@Z
 * Callers:
 *     ?OnInputAppRequestedHide@TextUIController@KeyboardHosting@@QEAAJI_N@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@OnInputAppRequestedHideActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAAXI@Z
 */

TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued *__fastcall TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::Start<unsigned int &>(
        TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued *this,
        int *a2)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"OnInputAppRequestedHideActivity_Queued");
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::StartActivity(this, *a2);
  return this;
}
