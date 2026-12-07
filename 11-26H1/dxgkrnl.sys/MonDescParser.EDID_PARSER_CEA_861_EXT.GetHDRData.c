/*
 * XREFs of ?GetHDRData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAU_EDID_V1_CEA_861_HDR_DESC@@@Z
 * Callers:
 *     ?GetHDRDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAU_EDID_V1_CEA_861_HDR_DESC@@@Z
 * Callees:
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 */

char __fastcall MonDescParser::EDID_PARSER_CEA_861_EXT::GetHDRData(
        MonDescParser::EDID_PARSER_CEA_861_EXT *this,
        struct _EDID_V1_CEA_861_HDR_DESC *a2)
{
  unsigned int v2; // ebp
  unsigned int i; // edi
  struct _EDID_V1_CEA_861_DATA_HEADER *v6; // rdx
  char v7; // cl
  unsigned __int8 v8; // r8
  struct _EDID_V1_CEA_861_DATA_HEADER *v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 2);
  for ( i = 0; ; ++i )
  {
    if ( i >= v2 )
    {
      return 0;
    }
    v10 = 0LL;
    if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, i, &v10) )
    {
      v6 = v10;
      v7 = *(_BYTE *)v10;
      if ( *(_BYTE *)v10 >> 5 == 7 && *((_BYTE *)v10 + 1) == 6 )
      {
        v8 = v7 & 0x1F;
        if ( (v7 & 0x1Fu) >= 3 )
        {
          break;
        }
      }
    }
  }
  *(_BYTE *)a2 = *((_BYTE *)v10 + 2);
  *((_BYTE *)a2 + 1) = *((_BYTE *)v6 + 3);
  if ( (v7 & 0x1C) != 0 )
  {
    *((_BYTE *)a2 + 2) = *((_BYTE *)v6 + 4);
  }
  if ( v8 >= 5u )
  {
    *((_BYTE *)a2 + 3) = *((_BYTE *)v6 + 5);
  }
  if ( v8 >= 6u )
  {
    *((_BYTE *)a2 + 4) = *((_BYTE *)v6 + 6);
  }
  return 1;
}
