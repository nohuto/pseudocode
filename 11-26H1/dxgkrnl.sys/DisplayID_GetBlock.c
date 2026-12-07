/*
 * XREFs of ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 * Callers:
 *     ?DisplayID_GetColorDataRaw@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_COLOR_DATA_RAW@@PEAW4DISPLAY_NATIVE_COLOR_DEPTH@@PEA_N@Z
 *     ?DisplayID_GetColorimetryData@@YAJPEBUDisplayIDObj@@PEAUDISPLAYID_COLORIMETRY_DATA@@PEAUDISPLAY_COLOR_DEPTHS@@@Z
 *     ?DisplayID_GetNativeLuminance@@YAJPEBUDisplayIDObj@@PEAK11PEAI@Z
 *     ?DisplayID_GetPhysicalSize@@YAJPEBUDisplayIDObj@@PEAI1@Z
 *     ?DisplayID_GetVideoModeDescriptors@@YAJAEBUDisplayIDObj@@AEAGPEAU_VideoModeDescriptor@@1G@Z
 *     ?DisplayID_IsValidVersion2@@YA?AW4DISPLAYID_VALIDATION_RESULT@@PEBUDisplayIDObj@@@Z
 *     DisplayID_FindCtaExtendedDataBlock
 * Callees:
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisplayID_GetBlock(__int64 *a1, int a2, unsigned __int8 **a3)
{
  __int64 v3; // rbx
  int v4; // edi
  int v8; // r8d
  __int64 v9; // rcx
  unsigned __int8 *v10; // rdx
  int v11; // r9d
  __int64 v12; // rcx

  v3 = *a1;
  v4 = 0;
  for ( *a3 = 0LL; v4 < *((_DWORD *)a1 + 5); ++v4 )
  {
    v8 = *(unsigned __int8 *)(v3 + 1);
    v9 = v3 + 4;
    v10 = (unsigned __int8 *)((v3 + 4) & -(__int64)(*(_BYTE *)(v3 + 1) != 0));
    if ( (unsigned __int8)v8 >= 3u )
    {
      do
      {
        v11 = *v10;
        if ( !(_BYTE)v11 )
        {
          break;
        }
        v9 = (unsigned int)v10[2] + 3;
        if ( v8 < (int)v9 )
        {
          break;
        }
        if ( v11 == a2 )
        {
          *a3 = v10;
          return 0LL;
        }
        v8 -= v9;
        v10 += (unsigned int)v9;
      }
      while ( (unsigned int)v8 >= 3 );
    }
    if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(v9, v10) )
    {
      v12 = *(unsigned __int8 *)(v3 + 1) + 5LL;
    }
    else
    {
      v12 = (unsigned __int8)(*(_BYTE *)(v3 + 1) + 5);
    }
    v3 += v12;
  }
  return 3221225659LL;
}
