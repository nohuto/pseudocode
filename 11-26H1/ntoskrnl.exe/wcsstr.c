/*
 * XREFs of wcsstr
 * Callers:
 *     BcpGetProgressMessages
 *     BiGetObjectReferenceFromEfiEntry
 *     BiIsWinPEBoot
 *     BiUpdateObjectReferenceInEfiEntry
 *     EtwpGenerateFileName
 *     IopCheckIfNotNativeDriver
 *     PfSnIsHostingApplication
 *     PiGetDeviceRegistryProperty
 *     PiGetDeviceRegProperty
 *     PopGetBitlockerKeyLocation
 *     SiGetBiosSystemPartition
 *     SiGetBootDeviceName
 *     SiIsWinPEBoot
 *     SubstringMatch
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wcsstr(const wchar_t *Str, const wchar_t *SubStr)
{
  const __m128i *v2; // r8
  int v3; // r10d
  unsigned int v4; // edi
  __m128i v5; // xmm3
  __m128i v6; // xmm0
  unsigned int v7; // eax
  unsigned __int64 v8; // rcx
  const __m128i *v9; // r9
  const __m128i *i; // r10
  __m128i v11; // xmm0
  unsigned int v12; // eax
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  __m128i inserted; // xmm0
  wchar_t v17; // di
  const wchar_t *v18; // r9
  wchar_t v19; // si
  const wchar_t *v20; // rcx
  __m128i v21; // xmm1
  unsigned __int8 v22; // cf
  const __m128i *v23; // r9
  const __m128i *j; // r10
  __m128i v25; // xmm1
  __m128i v26; // xmm2
  unsigned __int8 v27; // sf
  __int64 v28; // rax

  v2 = (const __m128i *)Str;
  if ( !*SubStr )
  {
    return (wchar_t *)Str;
  }
  v3 = 8;
  if ( (_isa_info & 8) == 0 )
  {
    v4 = *SubStr;
    if ( (_WORD)v4 )
    {
      v5 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v4), 0), 0);
      while ( 1 )
      {
        if ( ((unsigned __int16)v2 & 0xFFFu) > 0xFF0uLL )
        {
          goto LABEL_9;
        }
        v6 = _mm_loadu_si128(v2);
        v7 = _mm_movemask_epi8((__m128i)_mm_or_ps(
                                          (__m128)_mm_cmpeq_epi16(v6, v5),
                                          (__m128)_mm_cmpeq_epi16(v6, (__m128i)0LL)));
        if ( v7 )
        {
          _BitScanForward((unsigned int *)&v8, v7);
          v2 = (const __m128i *)((char *)v2 + 2 * (v8 >> 1));
LABEL_9:
          if ( !v2->m128i_i16[0] )
          {
            return 0LL;
          }
          if ( (_WORD)v4 == v2->m128i_i16[0] )
          {
            v9 = v2;
            for ( i = (const __m128i *)SubStr; ; i = (const __m128i *)((char *)i + 2) )
            {
              while ( 2 )
              {
                if ( ((unsigned __int16)i & 0xFFFu) <= 0xFF0uLL && ((unsigned __int16)v9 & 0xFFFu) <= 0xFF0uLL )
                {
                  v11 = _mm_loadu_si128(i);
                  v12 = _mm_movemask_epi8((__m128i)_mm_or_ps(
                                                     (__m128)_mm_cmpeq_epi16(
                                                               _mm_cmpeq_epi16(_mm_loadu_si128(v9), v11),
                                                               (__m128i)0LL),
                                                     (__m128)_mm_cmpeq_epi16(v11, (__m128i)0LL)));
                  if ( !v12 )
                  {
                    ++v9;
                    ++i;
                    continue;
                  }
                  _BitScanForward((unsigned int *)&v13, v12);
                  v14 = 2 * (v13 >> 1);
                  v9 = (const __m128i *)((char *)v9 + v14);
                  i = (const __m128i *)((char *)i + v14);
                }
                break;
              }
              if ( !i->m128i_i16[0] )
              {
                return (wchar_t *)v2;
              }
              if ( v9->m128i_i16[0] != i->m128i_i16[0] )
              {
                break;
              }
              v9 = (const __m128i *)((char *)v9 + 2);
            }
          }
          v2 = (const __m128i *)((char *)v2 + 2);
        }
        else
        {
          ++v2;
        }
      }
    }
    return (wchar_t *)Str;
  }
  if ( ((unsigned __int16)SubStr & 0xFFFu) > 0xFF0uLL )
  {
    v17 = *SubStr;
    inserted = 0LL;
    v18 = SubStr;
    do
    {
      v19 = v17;
      inserted = _mm_insert_epi16(_mm_srli_si128(inserted, 2), v17, 7);
      if ( v17 )
      {
        v17 = v18[1];
      }
      v20 = v18 + 1;
      if ( !v19 )
      {
        v20 = v18;
      }
      v18 = v20;
      --v3;
    }
    while ( v3 );
  }
  else
  {
    inserted = _mm_loadu_si128((const __m128i *)SubStr);
  }
  while ( 1 )
  {
    while ( ((unsigned __int16)v2 & 0xFFFu) > 0xFF0uLL )
    {
      if ( !v2->m128i_i16[0] )
      {
        return 0LL;
      }
      if ( v2->m128i_i16[0] == *SubStr )
      {
        goto LABEL_37;
      }
LABEL_47:
      v2 = (const __m128i *)((char *)v2 + 2);
    }
    v21 = _mm_loadu_si128(v2);
    v22 = _mm_cmpistrc(inserted, v21, 13);
    if ( v22 | _mm_cmpistrz(inserted, v21, 13) )
    {
      break;
    }
    ++v2;
  }
  if ( v22 )
  {
    v2 = (const __m128i *)((char *)v2 + 2 * _mm_cmpistri(inserted, v21, 13));
LABEL_37:
    v23 = v2;
    for ( j = (const __m128i *)SubStr; ; j = (const __m128i *)((char *)j + v28) )
    {
      if ( ((unsigned __int16)v23 & 0xFFFu) > 0xFF0uLL || ((unsigned __int16)j & 0xFFFu) > 0xFF0uLL )
      {
        if ( !j->m128i_i16[0] )
        {
          return (wchar_t *)v2;
        }
        if ( v23->m128i_i16[0] != j->m128i_i16[0] )
        {
          goto LABEL_47;
        }
        v28 = 2LL;
      }
      else
      {
        v25 = _mm_loadu_si128(v23);
        v26 = _mm_loadu_si128(j);
        v27 = _mm_cmpistrs(v26, v25, 13);
        if ( !_mm_cmpistro(v26, v25, 13) )
        {
          goto LABEL_47;
        }
        if ( v27 )
        {
          return (wchar_t *)v2;
        }
        v28 = 16LL;
      }
      v23 = (const __m128i *)((char *)v23 + v28);
    }
  }
  return 0LL;
}
