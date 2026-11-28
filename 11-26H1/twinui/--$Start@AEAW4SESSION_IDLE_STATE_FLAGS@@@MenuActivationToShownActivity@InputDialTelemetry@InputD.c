/*
 * XREFs of ??$Start@AEAW4SESSION_IDLE_STATE_FLAGS@@@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@SA?AV012@AEAW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180231F50
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237018 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800219DC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXH@Z @ 0x18023447C (-StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
InputDial::InputDialTelemetry::MenuActivationToShownActivity *__fastcall InputDial::InputDialTelemetry::MenuActivationToShownActivity::Start<enum SESSION_IDLE_STATE_FLAGS &>(
        InputDial::InputDialTelemetry::MenuActivationToShownActivity *this,
        int *a2)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"MenuActivationToShownActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::StartActivity(this, *a2);
  return this;
}
