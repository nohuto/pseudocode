/*
 * XREFs of ?GetVisualForWindow@MultitaskingViewDismissalAnimationCoordinator@@UEAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z @ 0x18038EDD0
 * Callers:
 *     ?GetVisualForWindow@MultitaskingViewDismissalAnimationCoordinator@@WJA@EAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z @ 0x180156A50 (-GetVisualForWindow@MultitaskingViewDismissalAnimationCoordinator@@WJA@EAAJPEAUHWND__@@PEAPEAUID.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall MultitaskingViewDismissalAnimationCoordinator::GetVisualForWindow(
        MultitaskingViewDismissalAnimationCoordinator *this,
        HWND a2,
        struct IDCompThumbnail **a3)
{
  return MultitaskingViewAnimationCoordinatorBase::GetVisualForWindow(this, a2, a3);
}
