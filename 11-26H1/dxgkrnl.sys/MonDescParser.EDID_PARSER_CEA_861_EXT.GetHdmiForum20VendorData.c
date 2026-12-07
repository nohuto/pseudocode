/*
 * XREFs of ?GetHdmiForum20VendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAU_EDID_V1_CEA_861_HDMI_FORUM_2_0_VENDOR_SPECIFIC_DESC@@@Z
 * Callers:
 *     ?EDID_V1_GetColorDepths@@YAJKPEBEPEAUDISPLAY_COLOR_DEPTHS@@@Z
 * Callees:
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 */

char __fastcall MonDescParser::EDID_PARSER_CEA_861_EXT::GetHdmiForum20VendorData(
        MonDescParser::EDID_PARSER_CEA_861_EXT *this,
        struct _EDID_V1_CEA_861_HDMI_FORUM_2_0_VENDOR_SPECIFIC_DESC *a2)
{
  unsigned int v2; // ebp
  unsigned int i; // ebx
  struct _EDID_V1_CEA_861_DATA_HEADER *v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 2);
  for ( i = 0; i < v2; ++i )
  {
    v7 = 0LL;
    if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, i, &v7)
      && *(_BYTE *)v7 >> 5 == 3
      && (*(_BYTE *)v7 & 0x1Fu) >= 7
      && (*(_QWORD *)((_BYTE *)v7 + 1) & 0xFFFFFFLL) == 0xC45DD8 )
    {
      *(_QWORD *)a2 = *(_QWORD *)((char *)v7 + 1);
      return 1;
    }
  }
  return 0;
}
