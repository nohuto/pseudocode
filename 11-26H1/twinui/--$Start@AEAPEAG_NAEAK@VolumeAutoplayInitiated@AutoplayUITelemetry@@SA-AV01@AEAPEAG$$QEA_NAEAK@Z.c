/*
 * XREFs of ??$Start@AEAPEAG_NAEAK@VolumeAutoplayInitiated@AutoplayUITelemetry@@SA?AV01@AEAPEAG$$QEA_NAEAK@Z @ 0x18016545C
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18016553C (--0-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z @ 0x180166E2C (-StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z.c)
 */

AutoplayUITelemetry::VolumeAutoplayInitiated *__fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::Start<unsigned short * &,bool,unsigned long &>(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        const unsigned __int16 **a2,
        bool *a3,
        unsigned int *a4)
{
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &AutoplayUITelemetry::VolumeAutoplayInitiated::`vftable';
  AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity(this, *a2, *a3, *a4);
  return this;
}
