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

__int64 __fastcall DisplayID_GetBlock(__int64 *a1, int a2, _QWORD *a3)
{
  __int64 v3; // rbx
  int v4; // edi
  unsigned int v8; // r8d
  unsigned __int8 *v9; // rdx
  int v10; // r9d
  int v11; // ecx
  __int64 v12; // rcx

  v3 = *a1;
  v4 = 0;
  for ( *a3 = 0LL; v4 < *((_DWORD *)a1 + 5); ++v4 )
  {
    v8 = *(unsigned __int8 *)(v3 + 1);
    v9 = (unsigned __int8 *)((v3 + 4) & -(__int64)(*(_BYTE *)(v3 + 1) != 0));
    if ( (unsigned __int8)v8 >= 3u )
    {
      do
      {
        v10 = *v9;
        if ( !(_BYTE)v10 )
        {
          break;
        }
        v11 = v9[2] + 3;
        if ( (int)v8 < v11 )
        {
          break;
        }
        if ( v10 == a2 )
        {
          *a3 = v9;
          return 0LL;
        }
        v8 -= v11;
        v9 += (unsigned int)v11;
      }
      while ( v8 >= 3 );
    }
    if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline() )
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
