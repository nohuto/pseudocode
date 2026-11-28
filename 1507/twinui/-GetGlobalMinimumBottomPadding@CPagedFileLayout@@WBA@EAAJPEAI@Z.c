/*
 * XREFs of ?GetGlobalMinimumBottomPadding@CPagedFileLayout@@WBA@EAAJPEAI@Z @ 0x180161E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetGlobalMinimumBottomPadding(__int64 a1, int *a2)
{
  return CCachedLaunchUriRequest::get_RequestingViewWindowId((CCachedLaunchUriRequest *)(a1 - 16), a2);
}
