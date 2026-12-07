/*
 * XREFs of ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callers:
 *     ?EDID_V1_GetMonitorModes@@YAJW4__WMI_MONITOR_CAPABILITY_ORIGIN_TYPE@@KPEBEPEAKPEAU_VideoModeDescriptor@@2@Z
 * Callees:
 *     ??$IndexOf@PEAU_VideoModeDescriptor@@U1@@MonDescParser@@YA_KPEAU_VideoModeDescriptor@@0AEAU1@@Z
 *     ?ChangeCEABlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAAXPEAT_EDID_V1_BLOCK@@@Z
 *     ?GetBlockType@EDID_PARSER@MonDescParser@@QEBA?AW4EDID_V1_BLOCK_TYPE@2@I@Z
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 *     ?GetDetTimParser@EDID_PARSER@MonDescParser@@QEAA_NHAEAVEDID_PARSER_DETAILED_TIMING@2@_N@Z
 *     ?GetDetTimParser@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NHAEAVEDID_PARSER_DETAILED_TIMING@2@@Z
 *     ?GetIterAtElement@EDID_PARSER@MonDescParser@@AEAAPEAPEAT_EDID_V1_BLOCK@@I@Z
 *     ?GetModeCounts@EDID_MODES@MonDescParser@@QEAAJPEAG00PEAPEBU__EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS@@00@Z
 *     ?ModeFromCeaVideoFormat@EDID_MODES@MonDescParser@@QEAAJPEBU_EDID_V1_CEA_861_SHORT_VIDEO_DESC@@PEAU_VideoModeDescriptor@@@Z
 *     ?ModeFromDetailedTimingBlock@EDID_MODES@MonDescParser@@QEAAJAEAVEDID_PARSER_DETAILED_TIMING@2@PEAU_VideoModeDescriptor@@@Z
 *     ?ModeFromStandardTimingBlock@EDID_MODES@MonDescParser@@QEAAJAEAVEDID_PARSER_STANDARD_TIMING@2@EPEAU_VideoModeDescriptor@@@Z
 *     ?ModesFromEstablishedTimings@EDID_MODES@MonDescParser@@QEAAJ_KPEAU_VideoModeDescriptor@@@Z
 *     memset
 */

__int64 __fastcall MonDescParser::EDID_MODES::ObtainSupportedModes(
        MonDescParser::EDID_PARSER **this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct _VideoModeDescriptor *a4)
{
  struct _VideoModeDescriptor *v4; // r14
  __int64 result; // rax
  unsigned __int16 v8; // di
  int v9; // r15d
  int v10; // r13d
  unsigned __int16 v11; // r12
  __int64 v12; // rbx
  __int64 v13; // r11
  unsigned __int16 v14; // si
  int v15; // eax
  unsigned __int16 v16; // di
  MonDescParser::EDID_MODES *v17; // r11
  __int64 v18; // r8
  __int64 v19; // rax
  _WORD *v20; // r10
  struct _EDID_V1_CEA_861_DATA_HEADER *v21; // r12
  unsigned __int16 i; // di
  int v23; // r8d
  __int64 v24; // r9
  int v25; // edx
  __int64 v26; // rcx
  MonDescParser::EDID_MODES *v27; // r12
  int v28; // r15d
  int v29; // ecx
  MonDescParser::EDID_PARSER *v30; // rax
  unsigned int v31; // eax
  int v32; // r10d
  MonDescParser::EDID_PARSER *v33; // r11
  union _EDID_V1_BLOCK **IterAtElement; // rax
  struct _EDID_V1_CEA_861_DATA_HEADER *v35; // r11
  char j; // di
  __int64 v37; // r8
  unsigned int k; // edi
  char DataBlock; // al
  struct _EDID_V1_CEA_861_DATA_HEADER *v40; // r12
  const struct _EDID_V1_CEA_861_SHORT_VIDEO_DESC *v41; // r13
  unsigned int m; // r15d
  bool v43; // cf
  unsigned __int16 v44[2]; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 v45[2]; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned __int16 v46[2]; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int16 v47[2]; // [rsp+54h] [rbp-1Dh] BYREF
  struct _EDID_V1_CEA_861_DATA_HEADER *v48[2]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int16 v49[8]; // [rsp+68h] [rbp-9h] BYREF
  _OWORD v50[5]; // [rsp+78h] [rbp+7h] BYREF

  v4 = a4;
  if ( !a2 || (!a4 || !a3) && *a2 )
  {
    return 3221225485LL;
  }
  v48[0] = 0LL;
  v44[0] = 0;
  v47[0] = 0;
  v49[0] = 0;
  v45[0] = 0;
  v46[0] = 0;
  result = MonDescParser::EDID_MODES::GetModeCounts(this, v44, v47, v49, v48, v45, v46);
  if ( (int)result < 0 )
  {
    return result;
  }
  v8 = v44[0];
  if ( v44[0] > 0x11u )
  {
    return 3223126018LL;
  }
  v9 = v47[0];
  if ( v47[0] > 8u )
  {
    return 3223126018LL;
  }
  v10 = v49[0];
  if ( v49[0] > 6u )
  {
    return 3223126018LL;
  }
  v11 = v45[0];
  if ( v45[0] > 4u )
  {
    return 3223126018LL;
  }
  v12 = *a2;
  if ( !(_WORD)v12 )
  {
    *a2 = v44[0] + v47[0] + v49[0] + v45[0] + v46[0];
    return 3221225507LL;
  }
  LOBYTE(v44[0]) = 0;
  memset(v4, 0, 56 * v12);
  v13 = 0LL;
  *a3 = -1;
  v14 = 0;
  if ( (unsigned __int16)v12 < v8 )
  {
    LOBYTE(v44[0]) = 1;
    v8 = v12;
  }
  if ( v8 )
  {
    result = MonDescParser::EDID_MODES::ModesFromEstablishedTimings((MonDescParser::EDID_MODES *)this, v8, a4);
    v13 = 0LL;
    if ( (int)result < 0 )
    {
      return result;
    }
    LOWORD(v12) = v12 - v8;
    v4 = &a4[v8];
    v14 = v8;
  }
  if ( (unsigned __int16)v12 < v11 )
  {
    LOBYTE(v44[0]) = 1;
    v11 = v12;
  }
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    *(_DWORD *)v45 = v15;
    if ( v16 >= v11 || (unsigned __int16)v15 >= 4u )
    {
      break;
    }
    *(_QWORD *)v49 = v13;
    if ( MonDescParser::EDID_PARSER::GetDetTimParser(
           *this,
           (unsigned __int16)v15,
           (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)v49) )
    {
      result = MonDescParser::EDID_MODES::ModeFromDetailedTimingBlock(
                 v17,
                 (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)v49,
                 v4);
      v13 = 0LL;
      if ( (_DWORD)result != -1071841271 )
      {
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( !v16 )
        {
          *a3 = v14;
        }
        if ( !v14
          || (v19 = MonDescParser::IndexOf<_VideoModeDescriptor *,_VideoModeDescriptor>(
                      (__int64)a4,
                      (__int64)&a4[v14],
                      v18),
              v19 == -1) )
        {
          LOWORD(v12) = v12 - 1;
          ++v16;
          ++v14;
          ++v4;
        }
        else if ( (_WORD)v13 == v16 )
        {
          *v20 = v19;
        }
      }
    }
    else
    {
      v13 = 0LL;
    }
    HIWORD(v15) = v45[1];
    LOWORD(v15) = v45[0] + 1;
  }
  if ( (unsigned __int16)v12 >= (unsigned __int16)v9 )
  {
    if ( (unsigned __int16)v12 >= (unsigned int)(v9 + v10) )
    {
      goto LABEL_38;
    }
    LOWORD(v10) = v12 - v9;
  }
  else
  {
    LOWORD(v9) = v12;
    LOWORD(v10) = v13;
  }
  LOBYTE(v44[0]) = 1;
LABEL_38:
  v21 = v48[0];
  for ( i = v13; i < (unsigned __int16)v9 + (unsigned int)(unsigned __int16)v10; ++i )
  {
    v23 = 0;
    v24 = *(_QWORD *)*this;
    if ( i < (unsigned __int16)v9 )
    {
      *(_QWORD *)&v50[0] = v24 + 38 + 2LL * i;
      *((_QWORD *)&v50[0] + 1) = _mm_unpacklo_epi16(
                                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v24 + 18)), (__m128i)0LL),
                                   (__m128i)0LL).m128i_u64[0];
    }
    else
    {
      *(_QWORD *)v49 = (char *)v21 + 2 * (i - (unsigned __int64)(unsigned __int16)v9);
      do
      {
        v25 = *(unsigned __int8 *)(v24 + (unsigned int)v23 + 18);
        v26 = 4 * v23++ + 8;
        *(_DWORD *)((char *)v49 + v26) = v25;
      }
      while ( v23 < 2 );
      v21 = v48[0];
      v50[0] = *(_OWORD *)v49;
    }
    result = MonDescParser::EDID_MODES::ModeFromStandardTimingBlock(
               (MonDescParser::EDID_MODES *)this,
               (struct MonDescParser::EDID_PARSER_STANDARD_TIMING *)v50,
               i >= (unsigned __int16)v9,
               v4);
    v13 = 0LL;
    if ( (_DWORD)result != -1071841276 )
    {
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( !v14
        || MonDescParser::IndexOf<_VideoModeDescriptor *,_VideoModeDescriptor>(
             (__int64)a4,
             (__int64)&a4[v14],
             (__int64)v4) == -1 )
      {
        LOWORD(v12) = v12 - 1;
        ++v14;
        ++v4;
      }
    }
  }
  v27 = (MonDescParser::EDID_MODES *)this;
  v28 = v13;
  v29 = LOBYTE(v44[0]);
  if ( (unsigned __int16)v12 < v46[0] )
  {
    v29 = 1;
  }
  *(_QWORD *)&v50[0] = v13;
  v30 = *this;
  *(_DWORD *)v49 = v29;
  DWORD2(v50[0]) = v13;
  *(_DWORD *)v45 = v13;
  v31 = *((_DWORD *)v30 + 20);
  *(_DWORD *)v47 = v31;
  while ( (unsigned __int16)v28 < v31 )
  {
    if ( (unsigned int)MonDescParser::EDID_PARSER::GetBlockType(
                         *(MonDescParser::EDID_PARSER **)v27,
                         (unsigned __int16)v28) == 2 )
    {
      IterAtElement = MonDescParser::EDID_PARSER::GetIterAtElement(v33, v32);
      MonDescParser::EDID_PARSER_CEA_861_EXT::ChangeCEABlock(
        (MonDescParser::EDID_PARSER_CEA_861_EXT *)v50,
        *IterAtElement);
      v35 = 0LL;
      v48[0] = 0LL;
      for ( j = 0;
            (_WORD)v12
         && MonDescParser::EDID_PARSER_CEA_861_EXT::GetDetTimParser(
              (MonDescParser::EDID_PARSER_CEA_861_EXT *)v50,
              j,
              (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)v48);
            ++j )
      {
        result = MonDescParser::EDID_MODES::ModeFromDetailedTimingBlock(
                   v27,
                   (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)v48,
                   v4);
        v35 = 0LL;
        if ( (_DWORD)result != -1071841271 )
        {
          if ( (int)result < 0 )
          {
            return result;
          }
          if ( !v14
            || MonDescParser::IndexOf<_VideoModeDescriptor *,_VideoModeDescriptor>((__int64)a4, (__int64)&a4[v14], v37) == -1 )
          {
            ++v14;
            LOWORD(v12) = v12 - 1;
            ++v4;
          }
        }
      }
      for ( k = (unsigned int)v35; (_WORD)v12 && k < DWORD2(v50[0]); ++k )
      {
        v48[0] = v35;
        DataBlock = MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(
                      (MonDescParser::EDID_PARSER_CEA_861_EXT *)v50,
                      k,
                      v48);
        v35 = 0LL;
        if ( DataBlock )
        {
          v40 = v48[0];
          if ( *(_BYTE *)v48[0] >> 5 == 2 )
          {
            v41 = (struct _EDID_V1_CEA_861_DATA_HEADER *)((char *)v48[0] + 1);
            for ( m = 0; (_WORD)v12 && m < (*(_BYTE *)v40 & 0x1Fu); ++m )
            {
              result = MonDescParser::EDID_MODES::ModeFromCeaVideoFormat((UCHAR *)this, v41, v4);
              v35 = 0LL;
              if ( (_DWORD)result != -1071841278 )
              {
                if ( (int)result < 0 )
                {
                  return result;
                }
                ++v14;
                LOWORD(v12) = v12 - 1;
                ++v4;
              }
              v41 = (const struct _EDID_V1_CEA_861_SHORT_VIDEO_DESC *)((char *)v41 + 1);
            }
          }
        }
      }
      v27 = (MonDescParser::EDID_MODES *)this;
      v28 = *(_DWORD *)v45;
    }
    v31 = *(_DWORD *)v47;
    LOWORD(v28) = v28 + 1;
    *(_DWORD *)v45 = v28;
  }
  *a2 = v14;
  v43 = LOBYTE(v49[0]) != 0;
  LOBYTE(v49[0]) = -LOBYTE(v49[0]);
  return v43 ? 0xC0000023 : 0;
}
