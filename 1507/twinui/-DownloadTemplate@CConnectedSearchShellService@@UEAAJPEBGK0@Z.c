/*
 * XREFs of ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x18020C620
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18021390C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x180219680 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 */

int __fastcall CConnectedSearchShellService::DownloadTemplate(
        CTemplateDownloader **this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 15));
  if ( result >= 0 )
    return CTemplateDownloader::DownloadTemplate(this[67], a2, a3, a4);
  return result;
}
