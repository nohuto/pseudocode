/*
 * XREFs of ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 * Callers:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GetMonitorDC
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     CreateMonitorRegion
 *     GetMonitorRectForDpi
 *     GreCombineRgn
 *     GreDeleteObject
 *     GreOffsetRgn
 *     GreSetRectRgn
 */

void __fastcall SetMonitorRegion(struct tagMONITOR *a1, HRGN a2, HRGN a3)
{
  struct HOBJ__ *MonitorRegion; // rsi
  unsigned int CurrentThreadCompositedDpiContext; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  MonitorRegion = CreateMonitorRegion((__int64)a1);
  if ( (unsigned int)GreCombineRgn(a2, a3, (HRGN)MonitorRegion, 1) )
  {
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(&v8, (__int64)a1, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    GreOffsetRgn(a2, -(int)v8, -HIDWORD(v8));
  }
  else
  {
    GreSetRectRgn(a2, 0, 0, 0, 0);
  }
  GreDeleteObject(MonitorRegion);
}
