/*
 * XREFs of ??_EDXGCHANNELENDPOINTPROXY@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGCHANNELENDPOINTPROXY@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGCHANNELENDPOINTPROXY *__fastcall DXGCHANNELENDPOINTPROXY::`vector deleting destructor'(
        DXGCHANNELENDPOINTPROXY *this,
        char a2)
{
  DXGCHANNELENDPOINTPROXY::~DXGCHANNELENDPOINTPROXY(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
