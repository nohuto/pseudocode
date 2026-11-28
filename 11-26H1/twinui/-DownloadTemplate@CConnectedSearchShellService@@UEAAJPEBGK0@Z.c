/*
 * XREFs of ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x18017C7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180184DB4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x18018A158 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::DownloadTemplate(
        CTemplateDownloader **this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( (int)result >= 0 )
    return CTemplateDownloader::DownloadTemplate(this[70], a2, a3, a4);
  return result;
}
