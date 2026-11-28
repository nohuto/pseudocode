/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18007D5F0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18007CBCC (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_93b7a352296cea6a352d01a936244cba_>::Run(
        __int64 a1)
{
  return TileDataLayerListener::HandleEventOnWorkerThread(
           *(TileDataLayerListener **)(a1 + 16),
           (const struct _GUID *)(a1 + 24),
           *(struct IUnknown **)(a1 + 40));
}
