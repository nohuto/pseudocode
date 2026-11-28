/*
 * XREFs of ??$Start@AEAW4SESSION_IDLE_STATE_FLAGS@@@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@AEAW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180231F98
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802363A4 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237018 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800219DC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z @ 0x180234538 (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z.c)
 */

InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *__fastcall InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<enum SESSION_IDLE_STATE_FLAGS &>(
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *this,
        int *a2)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"MenuDeactivationToHiddenActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity(this, *a2);
  return this;
}
