/*
 * XREFs of ?IssueSwapchainFlipAwayWait@CTokenManager@@UEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IssueSwapchainFlipAwayWait@CAdapterCollection@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 */

__int64 __fastcall CTokenManager::IssueSwapchainFlipAwayWait(
        CTokenManager *this,
        void *a2,
        const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a3,
        UINT64 a4)
{
  return CAdapterCollection::IssueSwapchainFlipAwayWait((CTokenManager *)((char *)this + 104), a2, a3, a4);
}
