/*
 * XREFs of ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$3
 * Callees:
 *     ??1?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity(
        InputDial::InputDialTelemetry::OnActivationChangedActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
