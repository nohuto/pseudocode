/*
 * XREFs of ?reset@?$unique_ptr@VDISPLAY_MUX_PAIRING@@U?$default_delete@VDISPLAY_MUX_PAIRING@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_PAIRING@@@Z
 * Callers:
 *     ??1DISPLAY_MUX_MGR@@QEAA@XZ
 *     ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@_N@Z
 *     ?ProcessMuxDeviceDeparture@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ??1DISPLAY_MUX_PAIRING@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall wistd::unique_ptr<DISPLAY_MUX_PAIRING,wistd::default_delete<DISPLAY_MUX_PAIRING>>::reset(
        DISPLAY_MUX_PAIRING **a1)
{
  DISPLAY_MUX_PAIRING *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    DISPLAY_MUX_PAIRING::~DISPLAY_MUX_PAIRING(v1);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v1);
  }
}
