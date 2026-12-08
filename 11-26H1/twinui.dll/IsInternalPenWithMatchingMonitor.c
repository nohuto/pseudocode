/*
 * XREFs of ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z
 * Callers:
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall IsInternalPenWithMatchingMonitor(HANDLE device)
{
  bool v2; // bl
  POINTER_DEVICE_INFO pointerDevice; // [rsp+28h] [rbp-E0h] BYREF
  RECT pointerDeviceRect; // [rsp+468h] [rbp+360h] BYREF
  tagMONITORINFO mi; // [rsp+478h] [rbp+370h] BYREF
  RECT displayRect; // [rsp+4A0h] [rbp+398h] BYREF

  v2 = 0;
  memset_0(&pointerDevice, 0, sizeof(pointerDevice));
  if ( GetPointerDevice(device, &pointerDevice) )
  {
    if ( pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_INTEGRATED_PEN )
    {
      displayRect = 0LL;
      pointerDeviceRect = 0LL;
      if ( GetPointerDeviceRects(device, &pointerDeviceRect, &displayRect) )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        if ( GetMonitorInfoW(pointerDevice.monitor, &mi) )
        {
          pointerDeviceRect = mi.rcMonitor;
          return Geometry::operator==(&pointerDeviceRect, &displayRect);
        }
      }
    }
  }
  return v2;
}
