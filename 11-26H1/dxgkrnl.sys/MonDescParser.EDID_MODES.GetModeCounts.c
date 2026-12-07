/*
 * XREFs of ?GetModeCounts@EDID_MODES@MonDescParser@@QEAAJPEAG00PEAPEBU__EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS@@00@Z
 * Callers:
 *     ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ?ChangeCEABlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAAXPEAT_EDID_V1_BLOCK@@@Z
 *     ?DenseOnesBitCount@MonDescParser@@YAEE@Z
 *     ?GetBlockType@EDID_PARSER@MonDescParser@@QEBA?AW4EDID_V1_BLOCK_TYPE@2@I@Z
 *     ?GetCountBaseBlockDetTimBlocks@EDID_PARSER@MonDescParser@@QEBAEXZ
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 *     ?GetIterAtElement@EDID_PARSER@MonDescParser@@AEAAPEAPEAT_EDID_V1_BLOCK@@I@Z
 *     ?GetLocalNumOfDetTim@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAAEXZ
 *     ?IsUnused@EDID_PARSER_STANDARD_TIMING@MonDescParser@@QEBA_NXZ
 */

__int64 __fastcall MonDescParser::EDID_MODES::GetModeCounts(
        MonDescParser::EDID_PARSER **this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        const struct __EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS **a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  MonDescParser::EDID_PARSER *v7; // rsi
  union _EDID_V1_BLOCK **IterAtElement; // rax
  MonDescParser *v13; // rcx
  const struct __EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS **v14; // r15
  union _EDID_V1_BLOCK **v15; // rbp
  __int64 v16; // r9
  MonDescParser *v17; // rcx
  unsigned __int8 v18; // al
  __int16 v19; // r10
  __int16 v20; // r11
  __int64 v21; // r10
  unsigned __int16 v22; // r8
  int v23; // r9d
  int v24; // edx
  __int64 v25; // rcx
  __int16 v26; // r8
  unsigned __int16 i; // dx
  __int64 v28; // rax
  char v29; // r8
  __int64 v30; // r8
  unsigned __int16 j; // cx
  __int16 v32; // dx
  unsigned __int16 *v33; // rbx
  unsigned __int16 *v34; // rbx
  unsigned int v35; // edi
  union _EDID_V1_BLOCK **v36; // rax
  unsigned __int8 LocalNumOfDetTim; // al
  unsigned int v38; // ebp
  unsigned int v39; // esi
  __int64 v41; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v42; // [rsp+28h] [rbp-50h]

  v7 = *this;
  IterAtElement = MonDescParser::EDID_PARSER::GetIterAtElement(*this, 0);
  v14 = a5;
  v15 = IterAtElement;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a2 )
  {
    LOBYTE(v13) = *(_BYTE *)(*(_QWORD *)v7 + 35LL);
    MonDescParser::DenseOnesBitCount(v13);
    LOBYTE(v17) = *(_BYTE *)(v16 + 36);
    v18 = MonDescParser::DenseOnesBitCount(v17);
    *a2 = v20 + v18 + v19;
  }
  if ( a3 )
  {
    v21 = *(_QWORD *)v7;
    v22 = 0;
    *a3 = 0;
    do
    {
      v23 = 0;
      v41 = v21 + 2 * (v22 + 19LL);
      do
      {
        v24 = *(unsigned __int8 *)(v21 + (unsigned int)v23 + 18);
        v25 = 4 * v23++ + 8;
        *(_DWORD *)((char *)&v41 + v25) = v24;
      }
      while ( v23 < 2 );
      if ( MonDescParser::EDID_PARSER_STANDARD_TIMING::IsUnused((MonDescParser::EDID_PARSER_STANDARD_TIMING *)&v41) )
      {
        break;
      }
      ++*a3;
      v22 = v26 + 1;
    }
    while ( v22 < 8u );
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  for ( i = 0; i < 4u; ++i )
  {
    v28 = *(_QWORD *)v7;
    if ( !*(_WORD *)(*(_QWORD *)v7 + 18LL * i + 54) && !*(_BYTE *)(v28 + 18LL * i + 56) )
    {
      if ( *(_BYTE *)(v28 + 18LL * i + 58) )
      {
        if ( *(_BYTE *)(v28 + 18LL * i + 57) != 0xFD )
        {
          continue;
        }
        v29 = *(_BYTE *)(v28 + 18LL * i + 57);
      }
      else
      {
        v29 = *(_BYTE *)(v28 + 18LL * i + 57);
        if ( v29 == 16 )
        {
          continue;
        }
      }
      if ( v29 == -6 )
      {
        v30 = (__int64)*v15 + 18 * i;
        if ( a4 )
        {
          for ( j = 0; j < 6u; ++j )
          {
            v32 = *(_WORD *)(v30 + 2LL * j + 59);
            if ( v32 == 257 )
            {
              break;
            }
            if ( !v32 )
            {
              break;
            }
            ++*a4;
          }
        }
        if ( v14 )
        {
          *v14 = (const struct __EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS *)(v30 + 59);
        }
        break;
      }
    }
  }
  v33 = a6;
  if ( a6 )
  {
    *v33 = (unsigned __int8)MonDescParser::EDID_PARSER::GetCountBaseBlockDetTimBlocks(v7);
  }
  v34 = a7;
  if ( a7 )
  {
    *a7 = 0;
    if ( *((_DWORD *)v7 + 20) )
    {
      v35 = 0;
      do
      {
        if ( (unsigned int)MonDescParser::EDID_PARSER::GetBlockType(v7, v35) == 2 )
        {
          v36 = MonDescParser::EDID_PARSER::GetIterAtElement(v7, v35);
          MonDescParser::EDID_PARSER_CEA_861_EXT::ChangeCEABlock((MonDescParser::EDID_PARSER_CEA_861_EXT *)&v41, *v36);
          LocalNumOfDetTim = MonDescParser::EDID_PARSER_CEA_861_EXT::GetLocalNumOfDetTim((MonDescParser::EDID_PARSER_CEA_861_EXT *)&v41);
          v38 = v42;
          v39 = 0;
          *v34 += LocalNumOfDetTim;
          if ( v38 )
          {
            do
            {
              a5 = 0LL;
              if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(
                     (MonDescParser::EDID_PARSER_CEA_861_EXT *)&v41,
                     v39,
                     (struct _EDID_V1_CEA_861_DATA_HEADER **)&a5)
                && *(_BYTE *)a5 >> 5 == 2 )
              {
                *v34 += *(_BYTE *)a5 & 0x1F;
              }
              ++v39;
            }
            while ( v39 < v38 );
          }
        }
        v7 = *this;
        ++v35;
      }
      while ( v35 < *((_DWORD *)*this + 20) );
    }
  }
  return 0LL;
}
