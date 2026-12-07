/*
 * XREFs of ?GetMsftDisplayVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 * Callers:
 *     ?GetMSFTDisplayVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 * Callees:
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     GetVendorDataCopyCap
 *     memmove
 */

char __fastcall MonDescParser::EDID_PARSER_CEA_861_EXT::GetMsftDisplayVendorData(
        MonDescParser::EDID_PARSER_CEA_861_EXT *this,
        struct _EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC *a2)
{
  unsigned int v2; // r15d
  int v3; // edi
  size_t VendorDataCopyCap; // rsi
  _OWORD *v7; // rbx
  __int64 v9; // xmm1_8
  struct _EDID_V1_CEA_861_DATA_HEADER *v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 2);
  v3 = 0;
  if ( !v2 )
  {
    return 0;
  }
  VendorDataCopyCap = 21LL;
  while ( 1 )
  {
    v10 = 0LL;
    if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, v3, &v10) )
    {
      if ( *(_BYTE *)v10 >> 5 == 3 && (*(_BYTE *)v10 & 0x1F) == 0x15 )
      {
        v7 = (_OWORD *)((char *)v10 + 1);
        if ( (*(_DWORD *)((_BYTE *)v10 + 1) & 0xFFFFFF) == 0xCA125C )
        {
          break;
        }
      }
    }
    if ( ++v3 >= v2 )
    {
      return 0;
    }
  }
  if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7) <= 0x15 )
    {
      VendorDataCopyCap = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7);
    }
    memmove(a2, v7, VendorDataCopyCap);
  }
  else
  {
    v9 = *(_QWORD *)((char *)v7 + 13);
    *(_OWORD *)a2 = *v7;
    *(_QWORD *)((char *)a2 + 13) = v9;
  }
  return 1;
}
