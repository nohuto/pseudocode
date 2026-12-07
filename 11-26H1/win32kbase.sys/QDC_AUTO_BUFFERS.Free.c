/*
 * XREFs of ?Free@QDC_AUTO_BUFFERS@@QEAAXXZ
 * Callers:
 *     ?DrvGetDevModeForLddmPath@@YAJPEAUtagGRAPHICS_DEVICE@@KPEAU_devicemodeW@@PEA_N@Z
 *     ?TryFillOnce@QDC_AUTO_BUFFERS@@QEAAJIPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall QDC_AUTO_BUFFERS::Free(QDC_AUTO_BUFFERS *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 55);
  if ( v2 )
  {
    if ( v2 != (char *)this )
    {
      GreDeleteFastMutex(v2);
      *((_QWORD *)this + 55) = 0LL;
    }
  }
}
