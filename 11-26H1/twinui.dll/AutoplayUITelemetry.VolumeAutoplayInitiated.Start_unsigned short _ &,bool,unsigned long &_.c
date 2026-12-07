/*
 * XREFs of ??$Start@AEAPEAG_NAEAK@VolumeAutoplayInitiated@AutoplayUITelemetry@@SA?AV01@AEAPEAG$$QEA_NAEAK@Z
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z
 */

AutoplayUITelemetry::VolumeAutoplayInitiated *__fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::Start<unsigned short * &,bool,unsigned long &>(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        const unsigned __int16 **a2,
        char *a3,
        int *a4)
{
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"VolumeAutoplayInitiated");
  *(_QWORD *)this = &AutoplayUITelemetry::VolumeAutoplayInitiated::`vftable';
  AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity(this, *a2, *a3, *a4);
  return this;
}
