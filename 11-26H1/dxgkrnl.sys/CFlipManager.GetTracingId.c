/*
 * XREFs of ?GetTracingId@CFlipManager@@QEAAIXZ
 * Callers:
 *     ?AddPoolBuffer@CFlipManager@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 *     ?AddUsageReference@CPoolBufferResource@@QEAAXXZ
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 *     ?ConsumerDwmApplyUpdates@CFlipManager@@QEAAXPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 *     ?ConsumerIFlipTokenSubmitted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@@Z
 *     ?EnqueueConsumerUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?FlipManagerGetTracingIdFromToken@@YAIPEAVCFlipManagerToken@@@Z
 *     ?FreeQueuedUpdates@CFlipManager@@AEAAXXZ
 *     ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 *     ?PresentCancel@CFlipManager@@QEAAJ_K@Z
 *     ?ProcessPendingProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 *     ?RemoveContent@CFlipManager@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 *     ?RemovePoolBuffer@CFlipManager@@QEAAJ_K@Z
 *     ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 *     ?SetContent@CFlipManager@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 *     _lambda_45b452eeef8f878a1390d07846441040_::operator()
 *     wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipManager::GetTracingId(CFlipManager *this)
{
  return *((unsigned int *)this + 92);
}
