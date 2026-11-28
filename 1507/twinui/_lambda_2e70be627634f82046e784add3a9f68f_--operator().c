/*
 * XREFs of _lambda_2e70be627634f82046e784add3a9f68f_::operator() @ 0x18021C698
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_2e70be627634f82046e784add3a9f68f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18021D460 (-Run@-$CTaskWrapper@V_lambda_2e70be627634f82046e784add3a9f68f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021CC9C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18021D984 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021DA20 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x18021DBA8 (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

ULONG __fastcall lambda_2e70be627634f82046e784add3a9f68f_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  int ImageTaskGroup; // r14d
  ULONG result; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
    Template_z(a1, &ConnectedSearch_ImageDownloaderPreFetchTaskStart, *(const wchar_t **)(a1 + 8));
  ImageTaskGroup = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  if ( ImageTaskGroup >= 0 )
  {
    ImageTaskGroup = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
                       *(CImageDownloader **)a1,
                       *(struct CImageDownloadTaskGroup **)(a1 + 40));
    if ( ImageTaskGroup >= 0 )
    {
      ImageTaskGroup = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 48LL) + 232LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 48LL),
        *(_QWORD *)(a1 + 8));
    }
  }
  result = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
  {
    Template_zq(v2, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, *(const wchar_t **)(a1 + 8), ImageTaskGroup);
    result = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (result & 0x8000) != 0 )
    return TemplateEventDescriptor(
             Microsoft_Windows_Immersive_ShellHandle,
             &ConnectedSearch_DownloadPrefetchImages_Stop);
  return result;
}
