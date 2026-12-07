/*
 * XREFs of strstr
 * Callers:
 *     BvgaDriverInitialize
 *     CcInitializeBcbProfiler
 *     CmpGetBiosVersion
 *     HalInitializeBios
 *     HalpIommuInitializeDmaGuardPolicy
 *     HalpMiscGetParameters
 *     HalpProcIsSmtDisabled
 *     HalpSetPlatformFlags
 *     HvlDebuggerSupportInitialize
 *     HvlPhase0Initialize
 *     InbvDetermineFunction
 *     InbvDriverInitialize
 *     InitBootProcessor
 *     KdInitSystem
 *     KeInitializeClock
 *     KiInitializeBootStructures
 *     KiInitializeNxSupportDiscard
 *     KiIsSafeBoot
 *     KiIsWinPEBoot
 *     KiMatchLoadOption
 *     KiPerformGroupConfiguration
 *     KitpInitAitSampleRate
 *     MiCompensateForProcessorErrata
 *     MiInitializeBootDefaults
 *     Phase1InitializationDiscard
 *     RamdiskStart
 *     SepInitializeCodeIntegrity
 *     sub_140C95040
 *     VhdInitialize
 *     ViInitSystemPhase0
 * Callees:
 *     <none>
 */

char *__cdecl strstr(const char *Str, const char *SubStr)
{
  const __m128i *v3; // r8
  int v5; // edi
  __m128i v6; // xmm3
  __m128i v7; // xmm0
  __int64 v8; // rax
  const __m128i *v9; // rdx
  const __m128i *i; // r9
  __m128i v11; // xmm1
  unsigned int v12; // eax
  __int64 v13; // rcx
  __m128i inserted; // xmm0
  char v15; // dl
  const char *v16; // rcx
  int v17; // r9d
  char v18; // di
  const char *v19; // rax
  __m128i v20; // xmm1
  unsigned __int8 v21; // cf
  const __m128i *v22; // rdx
  const __m128i *j; // r9
  __m128i v24; // xmm1
  __m128i v25; // xmm2
  unsigned __int8 v26; // sf
  __int64 v27; // rax

  v3 = (const __m128i *)Str;
  if ( !*SubStr )
  {
    return (char *)Str;
  }
  if ( (_isa_info & 8) == 0 )
  {
    v5 = *(unsigned __int8 *)SubStr;
    v6 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v5 | (unsigned int)(v5 << 8)), 0), 0);
    while ( 1 )
    {
      if ( ((unsigned __int16)v3 & 0xFFFu) > 0xFF0uLL )
      {
        goto LABEL_9;
      }
      v7 = _mm_loadu_si128(v3);
      LODWORD(v8) = _mm_movemask_epi8((__m128i)_mm_or_ps(
                                                 (__m128)_mm_cmpeq_epi8(v7, v6),
                                                 (__m128)_mm_cmpeq_epi8(v7, (__m128i)0LL)));
      if ( (_DWORD)v8 )
      {
        _BitScanForward((unsigned int *)&v8, v8);
        v3 = (const __m128i *)((char *)v3 + v8);
LABEL_9:
        if ( !v3->m128i_i8[0] )
        {
          return 0LL;
        }
        if ( (_BYTE)v5 == v3->m128i_i8[0] )
        {
          v9 = v3;
          for ( i = (const __m128i *)SubStr; ; i = (const __m128i *)((char *)i + 1) )
          {
            while ( 2 )
            {
              if ( ((unsigned __int16)i & 0xFFFu) <= 0xFF0uLL && ((unsigned __int16)v9 & 0xFFFu) <= 0xFF0uLL )
              {
                v11 = _mm_loadu_si128(i);
                v12 = _mm_movemask_epi8((__m128i)_mm_or_ps(
                                                   (__m128)_mm_cmpeq_epi8(v11, (__m128i)0LL),
                                                   (__m128)_mm_cmpeq_epi8(
                                                             _mm_cmpeq_epi8(_mm_loadu_si128(v9), v11),
                                                             (__m128i)0LL)));
                if ( !v12 )
                {
                  ++v9;
                  ++i;
                  continue;
                }
                _BitScanForward((unsigned int *)&v13, v12);
                v9 = (const __m128i *)((char *)v9 + v13);
                i = (const __m128i *)((char *)i + v13);
              }
              break;
            }
            if ( !i->m128i_i8[0] )
            {
              return v3->m128i_i8;
            }
            if ( v9->m128i_i8[0] != i->m128i_i8[0] )
            {
              break;
            }
            v9 = (const __m128i *)((char *)v9 + 1);
          }
        }
        v3 = (const __m128i *)((char *)v3 + 1);
      }
      else
      {
        ++v3;
      }
    }
  }
  if ( ((unsigned __int16)SubStr & 0xFFFu) > 0xFF0uLL )
  {
    v15 = *SubStr;
    inserted = 0LL;
    v16 = SubStr;
    v17 = 16;
    do
    {
      v18 = v15;
      inserted = _mm_insert_epi8(_mm_srli_si128(inserted, 1), v15, 15);
      if ( v15 )
      {
        v15 = v16[1];
      }
      v19 = v16 + 1;
      if ( !v18 )
      {
        v19 = v16;
      }
      v16 = v19;
      --v17;
    }
    while ( v17 );
  }
  else
  {
    inserted = _mm_loadu_si128((const __m128i *)SubStr);
  }
  while ( 1 )
  {
    while ( ((unsigned __int16)v3 & 0xFFFu) > 0xFF0uLL )
    {
      if ( !v3->m128i_i8[0] )
      {
        return 0LL;
      }
      if ( v3->m128i_i8[0] == *SubStr )
      {
        goto LABEL_37;
      }
LABEL_47:
      v3 = (const __m128i *)((char *)v3 + 1);
    }
    v20 = _mm_loadu_si128(v3);
    v21 = _mm_cmpistrc(inserted, v20, 12);
    if ( v21 | _mm_cmpistrz(inserted, v20, 12) )
    {
      break;
    }
    ++v3;
  }
  if ( v21 )
  {
    v3 = (const __m128i *)((char *)v3 + _mm_cmpistri(inserted, v20, 12));
LABEL_37:
    v22 = v3;
    for ( j = (const __m128i *)SubStr; ; j = (const __m128i *)((char *)j + v27) )
    {
      if ( ((unsigned __int16)v22 & 0xFFFu) > 0xFF0uLL || ((unsigned __int16)j & 0xFFFu) > 0xFF0uLL )
      {
        if ( !j->m128i_i8[0] )
        {
          return v3->m128i_i8;
        }
        if ( v22->m128i_i8[0] != j->m128i_i8[0] )
        {
          goto LABEL_47;
        }
        v27 = 1LL;
      }
      else
      {
        v24 = _mm_loadu_si128(v22);
        v25 = _mm_loadu_si128(j);
        v26 = _mm_cmpistrs(v25, v24, 12);
        if ( !_mm_cmpistro(v25, v24, 12) )
        {
          goto LABEL_47;
        }
        if ( v26 )
        {
          return v3->m128i_i8;
        }
        v27 = 16LL;
      }
      v22 = (const __m128i *)((char *)v22 + v27);
    }
  }
  return 0LL;
}
