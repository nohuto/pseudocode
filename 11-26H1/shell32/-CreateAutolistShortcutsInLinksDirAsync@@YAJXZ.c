/*
 * XREFs of ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ @ 0x180428140
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180427FB0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ @ 0x1804286B0 (-Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ.c)
 * Callees:
 *     <none>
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
