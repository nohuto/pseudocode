/*
 * XREFs of ?DisplayID_GetNativeLuminance@@YAJPEBUDisplayIDObj@@PEAK11PEAI@Z
 * Callers:
 *     ?GetBasicDisplayParams@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorBasicDisplayParams@@@Z
 *     ?GetHdrLuminance@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAK00@Z
 * Callees:
 *     ?ConvertHalfToFloat@@YAMG@Z
 *     ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 *     ?IsValidBlock@DisplayID_DisplayParameters_Parser@@QEBA_NXZ
 */

__int64 __fastcall DisplayID_GetNativeLuminance(
        const struct DisplayIDObj *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int *v8; // rbx
  __int64 v10; // r11
  unsigned __int16 v11; // r9
  unsigned __int16 v12; // r10
  __int64 v13; // r11
  unsigned __int8 *v14; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( a2 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v8 = a5;
          if ( a5 )
          {
            if ( !*((_BYTE *)a1 + 16) )
            {
              return 3223126019LL;
            }
            v14 = 0LL;
            if ( (int)DisplayID_GetBlock((__int64 *)a1, 33, &v14) < 0 )
            {
              return 3221226021LL;
            }
            if ( DisplayID_DisplayParameters_Parser::IsValidBlock((DisplayID_DisplayParameters_Parser *)&v14) )
            {
              *a2 = (int)(float)(ConvertHalfToFloat(*(unsigned __int8 *)(v10 + 24) | (*(unsigned __int8 *)(v10 + 25) << 8))
                               * 10000.0);
              *a3 = (int)(float)(ConvertHalfToFloat(v11) * 10000.0);
              *a4 = (int)(float)(ConvertHalfToFloat(v12) * 10000.0);
              *v8 = *(unsigned __int8 *)(v13 + 31) + 100;
              return 0LL;
            }
          }
        }
      }
    }
  }
  return 3221225485LL;
}
