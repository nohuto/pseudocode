/*
 * XREFs of ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z
 *     ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z
 */

__int64 __fastcall CConnectedSearchShellService::DownloadMissingTemplates(
        CTemplateDownloader **this,
        const unsigned __int16 **a2,
        struct CConnectedSearchTransport *a3,
        int a4,
        unsigned __int16 *a5)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( (int)result >= 0 )
  {
    result = CTemplateDownloader::DownloadMissingTemplates(this[70], a2, a3, a4 != 0, a5);
    if ( (int)result >= 0 && !a4 )
    {
      return CConnectedSearchShellService::QueueMissingPrefetchTemplates((RTL_SRWLOCK *)this, a2, (unsigned __int64)a3);
    }
  }
  return result;
}
