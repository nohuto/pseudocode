/*
 * XREFs of ??$Start@AEAY0CI@G@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAY0CI@G@Z
 * Callers:
 *     ?OnCommand@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 */

// Hidden C++ exception states: #wind=1
TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *__fastcall TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Start<unsigned short (&)[40]>(
        TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *this,
        unsigned __int16 *a2)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"OnApplicationFrameCommand");
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::StartActivity(this, a2);
  return this;
}
