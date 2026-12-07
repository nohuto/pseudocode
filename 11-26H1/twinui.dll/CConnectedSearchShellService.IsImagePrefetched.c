/*
 * XREFs of ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z
 */

__int64 __fastcall CConnectedSearchShellService::IsImagePrefetched(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        int *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this - 19);
  if ( (int)result >= 0 )
  {
    return CImageDownloader::IsImagePrefetched(*((RTL_SRWLOCK **)this + 72), a2, a3);
  }
  return result;
}
