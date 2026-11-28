/*
 * XREFs of ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x18020DC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18021390C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x180219FD0 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 */

int __fastcall CConnectedSearchShellService::LoadTemplateContent(
        CTemplateDownloader **this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int result; // eax

  *a3 = 0LL;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 15));
  if ( result >= 0 )
    return CTemplateDownloader::LoadTemplateContent(this[67], a2, a3);
  return result;
}
