/*
 * XREFs of ?GetDialogType@CTransferConfirmation@@UEBAPEBU_GUID@@XZ @ 0x180383370
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180387800 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOpera_ea_180387800.c)
 */

const struct _GUID *__fastcall CTransferConfirmation::GetDialogType(CTransferConfirmation *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl);
  return (const struct _GUID *)((char *)this + 84);
}
