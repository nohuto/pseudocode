/*
 * XREFs of ?DisplayID_GetNumberOfTimingDescriptors@@YAXAEBUDisplayIDObj@@AEAG1@Z
 * Callers:
 *     ?DisplayID_GetSupportedModes@@YAJPEBUDisplayIDObj@@PEAK1PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ?IsValidBlock@DisplayID_Type7Timing_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DisplayID_GetNumberOfTimingDescriptors(
        const struct DisplayIDObj *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 v3; // rbx
  int v4; // edi
  int v7; // r8d
  _BYTE *v8; // r9
  unsigned __int64 v9; // rcx
  unsigned int v10; // r10d
  unsigned __int8 v11; // r11
  __int64 v12; // rcx
  _BYTE *v13; // [rsp+20h] [rbp-38h] BYREF
  char v14; // [rsp+28h] [rbp-30h]

  v3 = *(_QWORD *)a1;
  v4 = 0;
  *a2 = 0;
  for ( *a3 = 0; v4 < *((_DWORD *)a1 + 5); ++v4 )
  {
    v7 = *(unsigned __int8 *)(v3 + 1);
    v8 = (_BYTE *)((v3 + 4) & -(__int64)(*(_BYTE *)(v3 + 1) != 0));
    if ( (unsigned __int8)v7 >= 3u )
    {
      do
      {
        if ( !*v8 )
        {
          break;
        }
        v9 = (unsigned __int8)v8[2];
        v10 = v9 + 3;
        if ( v7 < (int)v9 + 3 )
        {
          break;
        }
        if ( *v8 == 34 )
        {
          v13 = v8;
          v14 = v9 / 0x14;
          if ( DisplayID_Type7Timing_Parser::IsValidBlock((DisplayID_Type7Timing_Parser *)&v13) )
          {
            *a2 += v11;
          }
        }
        v7 -= v10;
        v8 += v10;
      }
      while ( (unsigned int)v7 >= 3 );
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
}
