/*
 * XREFs of ?GetHdmiLLCVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAU_EDID_V1_CEA_861_HDMI_LLC_1_4_VENDOR_SPECIFIC_DESC@@@Z
 * Callers:
 *     ?EDID_V1_GetColorDepths@@YAJKPEBEPEAUDISPLAY_COLOR_DEPTHS@@@Z
 * Callees:
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 */

bool __fastcall MonDescParser::EDID_PARSER_CEA_861_EXT::GetHdmiLLCVendorData(
        MonDescParser::EDID_PARSER_CEA_861_EXT *this,
        struct _EDID_V1_CEA_861_HDMI_LLC_1_4_VENDOR_SPECIFIC_DESC *a2)
{
  unsigned int v2; // ebp
  unsigned int i; // ebx
  bool result; // al
  int v7; // ecx
  struct _EDID_V1_CEA_861_DATA_HEADER *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 2);
  for ( i = 0; i < v2; ++i )
  {
    v8 = 0LL;
    if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, i, &v8)
      && *(_BYTE *)v8 >> 5 == 3
      && (*(_BYTE *)v8 & 0x1Fu) >= 5
      && (*(_DWORD *)((_BYTE *)v8 + 1) & 0xFFFFFF) == 0xC03LL )
    {
      result = 1;
      v7 = *(_DWORD *)((char *)v8 + 9);
      *(_QWORD *)a2 = *(_QWORD *)((char *)v8 + 1);
      *((_DWORD *)a2 + 2) = v7;
      return result;
    }
  }
  return 0;
}
