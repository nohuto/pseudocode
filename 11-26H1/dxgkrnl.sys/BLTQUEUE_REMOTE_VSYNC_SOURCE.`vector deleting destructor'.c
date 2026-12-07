/*
 * XREFs of ??_EBLTQUEUE_REMOTE_VSYNC_SOURCE@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BLTQUEUE_REMOTE_VSYNC_SOURCE@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

BLTQUEUE_REMOTE_VSYNC_SOURCE *__fastcall BLTQUEUE_REMOTE_VSYNC_SOURCE::`vector deleting destructor'(
        BLTQUEUE_REMOTE_VSYNC_SOURCE *this,
        char a2)
{
  BLTQUEUE_REMOTE_VSYNC_SOURCE::~BLTQUEUE_REMOTE_VSYNC_SOURCE(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
