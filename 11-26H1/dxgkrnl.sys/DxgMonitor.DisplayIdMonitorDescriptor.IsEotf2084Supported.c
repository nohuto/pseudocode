/*
 * XREFs of ?IsEotf2084Supported@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayID_GetColorimetryData@@YAJPEBUDisplayIDObj@@PEAUDISPLAYID_COLORIMETRY_DATA@@PEAUDISPLAY_COLOR_DEPTHS@@@Z
 *     ?DisplayID_GetCtaHdrCaps@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_HDR_CAPS@@@Z
 *     Feature_DisplayIdCtaHdrParsing__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DxgMonitor::DisplayIdMonitorDescriptor::IsEotf2084Supported(
        DxgMonitor::DisplayIdMonitorDescriptor *this)
{
  const struct DisplayIDObj *v1; // rbx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = (DxgMonitor::DisplayIdMonitorDescriptor *)((char *)this + 24);
  if ( (unsigned int)Feature_DisplayIdCtaHdrParsing__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = 0LL;
    if ( (int)DisplayID_GetCtaHdrCaps(v1, (struct DISPLAY_HDR_CAPS *)&v5) >= 0 )
    {
      return BYTE2(v5);
    }
  }
  LOBYTE(v5) = 0;
  v4 = 0;
  v3 = 0LL;
  return (int)DisplayID_GetColorimetryData(
                v1,
                (struct DISPLAYID_COLORIMETRY_DATA *)&v5,
                (struct DISPLAY_COLOR_DEPTHS *)&v3) >= 0
      && (v5 & 0x40) != 0;
}
