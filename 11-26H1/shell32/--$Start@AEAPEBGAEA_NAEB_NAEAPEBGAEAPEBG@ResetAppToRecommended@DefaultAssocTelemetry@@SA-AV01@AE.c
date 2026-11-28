/*
 * XREFs of ??$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA?AV01@AEAPEBGAEA_NAEB_N00@Z @ 0x1805C19BC
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1805C75DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?StartActivity@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z @ 0x18021B02C (-StartActivity@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805C1DF4 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect_ea_1805C1DF4.c)
 */

// Hidden C++ exception states: #wind=1
DefaultAssocTelemetry::ResetAppToRecommended *__fastcall DefaultAssocTelemetry::ResetAppToRecommended::Start<unsigned short const * &,bool &,bool const &,unsigned short const * &,unsigned short const * &>(
        DefaultAssocTelemetry::ResetAppToRecommended *this,
        const unsigned __int16 **a2,
        char *a3,
        char *a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DefaultAssocTelemetry::ResetAppToRecommended::`vftable';
  DefaultAssocTelemetry::ResetAppToRecommended::StartActivity(this, *a2, *a3, *a4, *a5, *a6);
  return this;
}
