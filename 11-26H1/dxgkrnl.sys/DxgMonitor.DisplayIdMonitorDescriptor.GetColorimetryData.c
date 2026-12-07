/*
 * XREFs of ?GetColorimetryData@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_COLORIMETRY_DATA@@AEAUDISPLAY_COLOR_DEPTHS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayID_GetColorimetryData@@YAJPEBUDisplayIDObj@@PEAUDISPLAYID_COLORIMETRY_DATA@@PEAUDISPLAY_COLOR_DEPTHS@@@Z
 *     ?DisplayID_GetCtaColorimetryData@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_COLORIMETRY_DATA@@@Z
 *     Feature_DisplayIdCtaHdrParsing__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgMonitor::DisplayIdMonitorDescriptor::GetColorimetryData(
        DxgMonitor::DisplayIdMonitorDescriptor *this,
        struct DISPLAY_COLORIMETRY_DATA *a2,
        struct DISPLAY_COLOR_DEPTHS *a3)
{
  const struct DisplayIDObj *v3; // rbp
  int ColorimetryData; // edi
  int v7; // edx
  char v8; // al
  char v9; // cl
  bool v10; // al
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+30h] [rbp-28h]
  char v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v3 = (DxgMonitor::DisplayIdMonitorDescriptor *)((char *)this + 24);
  v14 = 0;
  v13 = 0;
  v12 = 0LL;
  ColorimetryData = DisplayID_GetColorimetryData(
                      (DxgMonitor::DisplayIdMonitorDescriptor *)((char *)this + 24),
                      (struct DISPLAYID_COLORIMETRY_DATA *)&v14,
                      (struct DISPLAY_COLOR_DEPTHS *)&v12);
  if ( ColorimetryData >= 0 )
  {
    v7 = v13;
    *(_OWORD *)a3 = v12;
    *((_DWORD *)a3 + 4) = v7;
    if ( (unsigned int)Feature_DisplayIdCtaHdrParsing__private_IsEnabledDeviceUsageNoInline()
      && (v15 = 0LL, (int)DisplayID_GetCtaColorimetryData(v3, (struct DISPLAY_COLORIMETRY_DATA *)&v15) >= 0) )
    {
      *(_QWORD *)a2 = v15;
    }
    else
    {
      v8 = v14;
      v9 = v14;
      *((_BYTE *)a2 + 5) = 0;
      v10 = (v8 & 0x40) != 0;
      *((_BYTE *)a2 + 4) = (v9 & 8) != 0;
      *((_BYTE *)a2 + 7) = v10;
      *((_BYTE *)a2 + 6) = v10;
      *(_WORD *)((char *)a2 + 1) = 0;
      *((_BYTE *)a2 + 3) = 0;
      *(_BYTE *)a2 = 0;
    }
  }
  return (unsigned int)ColorimetryData;
}
