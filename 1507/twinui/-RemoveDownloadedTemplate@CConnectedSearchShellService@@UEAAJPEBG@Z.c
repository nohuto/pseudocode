/*
 * XREFs of ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180211DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18021390C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18021AB94 (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 */

int __fastcall CConnectedSearchShellService::RemoveDownloadedTemplate(
        CTemplateDownloader **this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 15));
  if ( result >= 0 )
    return CTemplateDownloader::RemoveTemplate(this[67], a2);
  return result;
}
