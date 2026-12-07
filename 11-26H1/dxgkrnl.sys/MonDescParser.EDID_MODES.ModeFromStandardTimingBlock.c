/*
 * XREFs of ?ModeFromStandardTimingBlock@EDID_MODES@MonDescParser@@QEAAJAEAVEDID_PARSER_STANDARD_TIMING@2@EPEAU_VideoModeDescriptor@@@Z
 * Callers:
 *     ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ?CalculateVerticalActivePixelsFrom@MonDescParser@@YAJGGGPEAG@Z
 *     ?GTF_GetVideoModeDescriptor@@YAJGGKKEPEAU_VideoModeDescriptor@@@Z
 *     ?IsUnused@EDID_PARSER_STANDARD_TIMING@MonDescParser@@QEBA_NXZ
 */

__int64 __fastcall MonDescParser::EDID_MODES::ModeFromStandardTimingBlock(
        MonDescParser::EDID_MODES *this,
        struct MonDescParser::EDID_PARSER_STANDARD_TIMING *a2,
        char a3,
        struct _VideoModeDescriptor *a4)
{
  unsigned __int8 **v7; // rdx
  unsigned __int8 *v8; // rax
  unsigned __int16 v9; // dx
  unsigned __int8 v10; // bl
  unsigned __int16 v11; // r11
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // dx
  __int64 v17; // rcx
  unsigned __int8 v18; // dl
  __int64 result; // rax
  unsigned __int16 v20[28]; // [rsp+30h] [rbp-38h] BYREF

  if ( MonDescParser::EDID_PARSER_STANDARD_TIMING::IsUnused(a2) )
  {
    return 3223126020LL;
  }
  v8 = *v7;
  v9 = 0;
  v20[0] = 0;
  v10 = v8[1];
  v11 = 8 * *v8 + 248;
  v12 = v10 >> 6;
  if ( !v12 )
  {
    v17 = **(_QWORD **)this;
    v18 = *(_BYTE *)(v17 + 18);
    if ( (v18 != 1 || *(_BYTE *)(v17 + 19) < 3u) && v18 < 3u )
    {
      v9 = 8 * *v8 + 248;
      goto LABEL_17;
    }
    v15 = 10;
    goto LABEL_13;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        goto LABEL_17;
      }
      v15 = 9;
LABEL_13:
      v16 = 16;
      goto LABEL_14;
    }
    v16 = 5;
    v15 = 4;
  }
  else
  {
    v16 = 4;
    v15 = 3;
  }
LABEL_14:
  result = MonDescParser::CalculateVerticalActivePixelsFrom((MonDescParser *)v11, v16, v15, v20);
  if ( (int)result < 0 )
  {
    return result;
  }
  v9 = v20[0];
LABEL_17:
  if ( v9 >= 0x64u )
  {
    result = GTF_GetVideoModeDescriptor(v11, v9, (v10 & 0x3Fu) + 60, 1u, 0, a4);
    a4->VideoStandardType = 2;
    a4->Origin = *((_BYTE *)this + 8);
    a4->TimingType = (a3 != 0) + 2;
    return result;
  }
  return 3223126020LL;
}
