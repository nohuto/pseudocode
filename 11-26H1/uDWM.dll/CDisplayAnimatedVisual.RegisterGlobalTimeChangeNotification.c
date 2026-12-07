/*
 * XREFs of ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 * Callers:
 *     ?SetupDelay@CDisplayBlackCurtainAnimatedVisual@@AEAAJXZ
 *     ?SetupDelay@CDisplayDisconnectAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayDuplicateAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayExtendToDuplicateAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 *     ?StartImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayDisconnectAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ?EnsureGlobalTimeChangeNotificationRegistered@CDisplayAnimatedVisual@@AEAAJXZ
 */

__int64 __fastcall CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification(
        CDisplayAnimatedVisual *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *((_BYTE *)this + 354) = 1;
  return CDisplayAnimatedVisual::EnsureGlobalTimeChangeNotificationRegistered(this, a2, a3, a4);
}
