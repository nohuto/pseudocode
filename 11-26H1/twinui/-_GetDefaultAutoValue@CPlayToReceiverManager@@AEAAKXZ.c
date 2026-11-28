/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1802C6650
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18009CD58 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1802C5CF0 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802C5E84 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@.c)
 */

__int64 __fastcall CPlayToReceiverManager::_GetDefaultAutoValue(CPlayToReceiverManager *this, __int64 a2, __int64 a3)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::GetImpl'::`2'::impl,
    1u,
    a3);
  return 0LL;
}
