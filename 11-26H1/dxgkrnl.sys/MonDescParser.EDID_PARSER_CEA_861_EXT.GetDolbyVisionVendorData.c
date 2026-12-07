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
  __int64 v7; // rdx
  struct _EDID_V1_CEA_861_DATA_HEADER *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  char v11; // al
  size_t VendorDataCopyCap; // rax
  size_t v13; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  const void *v15; // rdx
  size_t v16; // r8
  unsigned __int64 v17; // rbx
  struct _EDID_V1_CEA_861_DATA_HEADER *v19; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 2) )
  {
    return v2;
  }
  v5 = 0;
  v6 = (_QWORD *)((char *)a2 + 1);
  while ( 1 )
  {
    v19 = 0LL;
    if ( !MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, v5, &v19) )
    {
      goto LABEL_46;
    }
    v8 = v19;
    if ( *(_BYTE *)v19 >> 5 != 7 )
    {
      goto LABEL_46;
    }
    if ( *((_BYTE *)v19 + 1) != 1 )
    {
      goto LABEL_46;
    }
    LOBYTE(v7) = *(_BYTE *)v19 & 0x1F;
    if ( (unsigned __int8)v7 < 5u )
    {
      goto LABEL_46;
    }
    v9 = *((unsigned __int8 *)v19 + 2) | (*(unsigned __int16 *)((char *)v19 + 3) << 8);
    if ( (_DWORD)v9 != 53318 )
    {
      goto LABEL_46;
    }
    v10 = (_QWORD *)((char *)v19 + 5);
    v11 = *((_BYTE *)v19 + 5) >> 5;
    if ( v11 == 1 )
    {
      if ( v2 )
      {
        return 0;
      }
      v2 = *((_BYTE *)v19 + 5) >> 5;
      if ( (_BYTE)v7 == 11 && (*((_BYTE *)v19 + 8) & 3) == v2 )
      {
        if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(v9, v7) )
        {
          if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v8 + 5) <= 0xA )
          {
            VendorDataCopyCap = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v8 + 5);
          }
          else
          {
            VendorDataCopyCap = 10LL;
          }
          memmove(v6, (char *)v8 + 5, VendorDataCopyCap);
        }
        else
        {
          *v6 = *v10;
          *((_WORD *)v6 + 4) = *(_WORD *)((char *)v8 + 13);
        }
        *(_BYTE *)a2 = v2;
      }
      goto LABEL_46;
    }
    if ( v11 != 2 )
    {
      break;
    }
    if ( v2 )
    {
      return 0;
    }
    v2 = 1;
    if ( (_BYTE)v7 == 11 )
    {
      if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(v9, v7) )
      {
        if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v8 + 5) <= 7 )
        {
          v13 = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v8 + 5);
        }
        else
        {
          v13 = 7LL;
        }
        memmove(v6, (char *)v8 + 5, v13);
      }
      else
      {
        *(_DWORD *)v6 = *(_DWORD *)v10;
        *((_WORD *)v6 + 2) = *(_WORD *)((char *)v8 + 9);
        *((_BYTE *)v6 + 6) = *((_BYTE *)v8 + 11);
      }
      *(_BYTE *)a2 = 2;
    }
LABEL_46:
    if ( (unsigned int)++v5 >= *((_DWORD *)this + 2) )
    {
      return v2;
    }
  }
  if ( v11 != 4 )
  {
    goto LABEL_46;
  }
  if ( !v2 )
  {
    if ( (_BYTE)v7 == 9 || (v2 = 1, (unsigned __int8)v7 >= 0x13u) )
    {
      IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(v9, v7);
      v15 = (char *)v8 + 5;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v17 = (*(_BYTE *)v8 & 0x1F) - 4LL;
        if ( v17 > 0xF )
        {
          v17 = 15LL;
        }
        if ( v17 >= GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v15) )
        {
          v16 = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v8 + 5);
        }
        else
        {
          v16 = (*(_BYTE *)v8 & 0x1F) - 4LL;
          if ( v16 > 0xF )
          {
            v16 = 15LL;
          }
        }
        v15 = (char *)v8 + 5;
      }
      else
      {
        v16 = (*(_BYTE *)v8 & 0x1F) - 4LL;
        if ( v16 > 0xF )
        {
          v16 = 15LL;
        }
      }
      memmove(v6, v15, v16);
      *(_BYTE *)a2 = 4;
      v2 = 1;
    }
    goto LABEL_46;
  }
  return 0;
}
