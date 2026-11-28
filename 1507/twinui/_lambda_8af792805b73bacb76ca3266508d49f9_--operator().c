/*
 * XREFs of _lambda_8af792805b73bacb76ca3266508d49f9_::operator() @ 0x18021C790
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8af792805b73bacb76ca3266508d49f9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18021D470 (-Run@-$CTaskWrapper@V_lambda_8af792805b73bacb76ca3266508d49f9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021CC9C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18021D984 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021D9C0 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x18021DB48 (-_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGrou.c)
 */

signed int __fastcall lambda_8af792805b73bacb76ca3266508d49f9_::operator()(CImageDownloader **a1)
{
  signed int result; // eax
  int v3; // esi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart);
  result = CImageDownloader::_CheckIfShutdown(*a1);
  v3 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(*a1, a1[1]);
    v3 = result;
    if ( result >= 0 )
    {
      v3 = CImageDownloadTaskGroup::DownloadImages(a1[1]);
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*a1 + 6) + 232LL))(*((_QWORD *)*a1 + 6), 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
    return Template_q(
             Microsoft_Windows_Immersive_ShellHandle,
             &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             v3);
  return result;
}
