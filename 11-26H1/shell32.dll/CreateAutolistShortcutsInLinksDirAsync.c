/*
 * XREFs of ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ
 * Callees:
 *     ResultFromKnownLastError
 */

signed int CreateAutolistShortcutsInLinksDirAsync(void)
{
  if ( SHCreateThread(
         (LPTHREAD_START_ROUTINE)lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_,
         0LL,
         8u,
         0LL) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
