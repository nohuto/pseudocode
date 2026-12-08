/*
 * XREFs of ?GetDolbyVisionVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAUEDID_V1_CEA_861_DOLBY_VISION_DATABLOCK@@@Z
 * Callers:
 *     ?GetDolbyVisionVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAUEDID_V1_CEA_861_DOLBY_VISION_DATABLOCK@@@Z
 * Callees:
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     GetVendorDataCopyCap
 *     memmove
 */

char __fastcall MonDescParser::EDID_PARSER_CEA_861_EXT::GetDolbyVisionVendorData(
        MonDescParser::EDID_PARSER_CEA_861_EXT *this,
        struct EDID_V1_CEA_861_DOLBY_VISION_DATABLOCK *a2)
{
  char v2; // bl
  int v5; // r12d
  _QWORD *v6; // r15
  struct _EDID_V1_CEA_861_DATA_HEADER *v7; // rsi
  unsigned __int8 v8; // dl
  _QWORD *v9; // rdi
  char v10; // al
  size_t VendorDataCopyCap; // rax
  size_t v12; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  const void *v14; // rdx
  size_t v15; // r8
  unsigned __int64 v16; // rbx
  struct _EDID_V1_CEA_861_DATA_HEADER *v18; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 2) )
  {
    return v2;
  }
  v5 = 0;
  v6 = (_QWORD *)((char *)a2 + 1);
  while ( 1 )
  {
    v18 = 0LL;
    if ( !MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, v5, &v18) )
    {
      goto LABEL_46;
    }
    v7 = v18;
    if ( *(_BYTE *)v18 >> 5 != 7 )
    {
      goto LABEL_46;
    }
    if ( *((_BYTE *)v18 + 1) != 1 )
    {
      goto LABEL_46;
    }
    v8 = *(_BYTE *)v18 & 0x1F;
    if ( v8 < 5u || (*((unsigned __int8 *)v18 + 2) | (*(unsigned __int16 *)((char *)v18 + 3) << 8)) != 0xD046 )
    {
      goto LABEL_46;
    }
    v9 = (_QWORD *)((char *)v18 + 5);
    v10 = *((_BYTE *)v18 + 5) >> 5;
    if ( v10 == 1 )
    {
      if ( v2 )
      {
        return 0;
      }
      v2 = *((_BYTE *)v18 + 5) >> 5;
      if ( v8 == 11 && (*((_BYTE *)v18 + 8) & 3) == v2 )
      {
        if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5) <= 0xA )
          {
            VendorDataCopyCap = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5);
          }
          else
          {
            VendorDataCopyCap = 10LL;
          }
          memmove(v6, (char *)v7 + 5, VendorDataCopyCap);
        }
        else
        {
          *v6 = *v9;
          *((_WORD *)v6 + 4) = *(_WORD *)((char *)v7 + 13);
        }
        *(_BYTE *)a2 = v2;
      }
      goto LABEL_46;
    }
    if ( v10 != 2 )
    {
      break;
    }
    if ( v2 )
    {
      return 0;
    }
    v2 = 1;
    if ( v8 == 11 )
    {
      if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5) <= 7 )
        {
          v12 = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5);
        }
        else
        {
          v12 = 7LL;
        }
        memmove(v6, (char *)v7 + 5, v12);
      }
      else
      {
        *(_DWORD *)v6 = *(_DWORD *)v9;
        *((_WORD *)v6 + 2) = *(_WORD *)((char *)v7 + 9);
        *((_BYTE *)v6 + 6) = *((_BYTE *)v7 + 11);
      }
      *(_BYTE *)a2 = 2;
    }
LABEL_46:
    if ( (unsigned int)++v5 >= *((_DWORD *)this + 2) )
    {
      return v2;
    }
  }
  if ( v10 != 4 )
  {
    goto LABEL_46;
  }
  if ( !v2 )
  {
    if ( v8 == 9 || (v2 = 1, v8 >= 0x13u) )
    {
      IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline();
      v14 = (char *)v7 + 5;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v16 = (*(_BYTE *)v7 & 0x1F) - 4LL;
        if ( v16 > 0xF )
        {
          v16 = 15LL;
        }
        if ( v16 >= GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v14) )
        {
          v15 = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5);
        }
        else
        {
          v15 = (*(_BYTE *)v7 & 0x1F) - 4LL;
          if ( v15 > 0xF )
          {
            v15 = 15LL;
          }
        }
        v14 = (char *)v7 + 5;
      }
      else
      {
        v15 = (*(_BYTE *)v7 & 0x1F) - 4LL;
        if ( v15 > 0xF )
        {
          v15 = 15LL;
        }
      }
      memmove(v6, v14, v15);
      *(_BYTE *)a2 = 4;
      v2 = 1;
    }
    goto LABEL_46;
  }
  return 0;
}
