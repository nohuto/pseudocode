/*
 * XREFs of ?ClearDirectVolume@CAutoPlayParams@@SAJXZ
 * Callers:
 *     ?CancelDirectForVolume@CAutoPlayDirect@@UEAAJXZ
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 * Callees:
 *     <none>
 */

__int64 CAutoPlayParams::ClearDirectVolume(void)
{
  CoTaskMemFree(CAutoPlayParams::_pszDirectVolume);
  CAutoPlayParams::_pszDirectVolume = 0LL;
  if ( CAutoPlayParams::_hwndDirectHasForeground )
  {
    DestroyWindow(CAutoPlayParams::_hwndDirectHasForeground);
    CAutoPlayParams::_hwndDirectHasForeground = 0LL;
  }
  return 0LL;
}
