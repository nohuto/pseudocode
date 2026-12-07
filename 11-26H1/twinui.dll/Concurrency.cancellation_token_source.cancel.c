/*
 * XREFs of ?cancel@cancellation_token_source@Concurrency@@QEBAXXZ
 * Callers:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ
 */

void __fastcall Concurrency::cancellation_token_source::cancel(Concurrency::details::_CancellationTokenState **this)
{
  Concurrency::details::_CancellationTokenState::_Cancel(*this);
}
