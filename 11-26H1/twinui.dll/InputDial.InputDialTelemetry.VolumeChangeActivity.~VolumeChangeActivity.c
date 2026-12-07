/*
 * XREFs of ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z
 *     _InputGlobalToolHandler::_ChangeVolume_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity(
        InputDial::InputDialTelemetry::VolumeChangeActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
