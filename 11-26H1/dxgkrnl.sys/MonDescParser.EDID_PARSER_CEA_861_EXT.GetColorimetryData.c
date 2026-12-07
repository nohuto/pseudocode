/*
 * XREFs of ?GetColorimetryData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAU_EDID_V1_CEA_861_COLORIMETRY_DESC@@@Z
 * Callers:
 *     ?EDID_V1_GetColorimetryData@@YAJKPEBEPEAUDISPLAY_COLORIMETRY_DATA@@@Z
 * Callees:
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 */

bool __fastcall MonDescParser::EDID_PARSER_CEA_861_EXT::GetColorimetryData(
        MonDescParser::EDID_PARSER_CEA_861_EXT *this,
        struct _EDID_V1_CEA_861_COLORIMETRY_DESC *a2)
{
  unsigned int v2; // ebp
  unsigned int i; // ebx
  bool result; // al
  struct _EDID_V1_CEA_861_DATA_HEADER *v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 2);
  for ( i = 0; i < v2; ++i )
  {
    v7 = 0LL;
    if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, i, &v7)
      && *(_BYTE *)v7 >> 5 == 7
      && *((_BYTE *)v7 + 1) == 5
      && (*(_BYTE *)v7 & 0x1Fu) >= 3 )
    {
      result = 1;
      *(_BYTE *)a2 = *((_BYTE *)v7 + 2);
      *((_BYTE *)a2 + 1) = 0;
      return result;
    }
  }
  return 0;
}
