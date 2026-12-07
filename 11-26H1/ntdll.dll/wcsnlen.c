/*
 * XREFs of wcsnlen
 * Callers:
 *     _wcslwr_s
 *     _wcsupr_s
 *     LdrpConvertLangFallbackListToMultiSz
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpLangNameInMultiSzString_Size
 *     RtlpMuiRegTryToAppendLangId
 *     RtlpQueryTimeZoneKeyNameRoutine
 *     RtlpSetTimeZoneInformationWorker
 *     wcsncat
 *     wcsncpy
 * Callees:
 *     <none>
 */

size_t __cdecl wcsnlen(const wchar_t *Source, size_t MaxCount)
{
  __int64 v5; // rcx
  size_t v7; // rax
  const wchar_t *v8; // rdx
  const wchar_t *v9; // r11
  size_t v10; // rdi
  __int64 v11; // r11
  size_t v12; // rdx
  unsigned __int64 v13; // r11
  __m128i *v14; // r10
  size_t v15; // rax
  const wchar_t *v16; // rcx
  size_t v18; // rax
  const wchar_t *v19; // r11
  size_t v20; // rdi
  __int64 v21; // r11
  unsigned __int64 v22; // r11
  size_t v23; // rax

  v5 = (unsigned __int8)Source & 1;
  if ( (_isa_info & 0x10) != 0 )
  {
    if ( v5 )
    {
      v7 = MaxCount;
      v8 = Source;
      if ( v7 * 2 )
      {
        do
        {
          if ( !*v8 )
          {
            break;
          }
          ++v8;
        }
        while ( v8 != &Source[v7] );
      }
      return v8 - Source;
    }
    v9 = Source;
    v10 = ((32LL - ((unsigned __int8)Source & 0x1F)) & (unsigned __int64)-(__int64)(((unsigned __int8)Source & 0x1F) != 0LL)) >> 1;
    if ( MaxCount < v10 )
    {
      v10 = MaxCount;
    }
    if ( 2 * v10 )
    {
      do
      {
        if ( !*v9 )
        {
          break;
        }
        ++v9;
      }
      while ( v9 != &Source[v10] );
    }
    v11 = (char *)v9 - (char *)Source;
    v12 = v11 >> 1;
    if ( v11 >> 1 == v10 )
    {
      v13 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
      v14 = (__m128i *)((char *)Source + v13);
      v15 = 2 * (v12 + MaxCount - v10 - (((_BYTE)MaxCount - (_BYTE)v10) & 0x1F));
      v16 = &Source[v15 / 2];
      if ( v13 != v15 )
      {
        do
        {
          __asm
          {
            vpxor   xmm1, xmm1, xmm1
            vpcmpeqw ymm1, ymm1, ymmword ptr [r10]
            vpmovmskb eax, ymm1
          }
          __asm { vzeroupper }
          if ( _EAX )
          {
            break;
          }
          v14 += 2;
        }
        while ( v14 != (__m128i *)v16 );
      }
      while ( v14 != (__m128i *)&Source[MaxCount] && v14->m128i_i16[0] )
      {
        v14 = (__m128i *)((char *)v14 + 2);
      }
LABEL_39:
      v8 = (const wchar_t *)v14;
      return v8 - Source;
    }
  }
  else
  {
    if ( v5 )
    {
      v18 = MaxCount;
      v8 = Source;
      if ( v18 * 2 )
      {
        do
        {
          if ( !*v8 )
          {
            break;
          }
          ++v8;
        }
        while ( v8 != &Source[v18] );
      }
      return v8 - Source;
    }
    v19 = Source;
    v20 = ((16LL - ((unsigned __int8)Source & 0xF)) & (unsigned __int64)-(__int64)(((unsigned __int8)Source & 0xF) != 0LL)) >> 1;
    if ( MaxCount < v20 )
    {
      v20 = MaxCount;
    }
    if ( 2 * v20 )
    {
      do
      {
        if ( !*v19 )
        {
          break;
        }
        ++v19;
      }
      while ( v19 != &Source[v20] );
    }
    v21 = (char *)v19 - (char *)Source;
    v12 = v21 >> 1;
    if ( v21 >> 1 == v20 )
    {
      v22 = v21 & 0xFFFFFFFFFFFFFFFEuLL;
      v14 = (__m128i *)((char *)Source + v22);
      v23 = 2 * (v12 + MaxCount - v20 - (((_BYTE)MaxCount - (_BYTE)v20) & 0xF));
      if ( v22 != v23 )
      {
        do
        {
          if ( _mm_movemask_epi8(_mm_cmpeq_epi16((__m128i)0LL, *v14)) )
          {
            break;
          }
          ++v14;
        }
        while ( v14 != (__m128i *)&Source[v23 / 2] );
      }
      while ( v14 != (__m128i *)&Source[MaxCount] && v14->m128i_i16[0] )
      {
        v14 = (__m128i *)((char *)v14 + 2);
      }
      goto LABEL_39;
    }
  }
  return v12;
}
