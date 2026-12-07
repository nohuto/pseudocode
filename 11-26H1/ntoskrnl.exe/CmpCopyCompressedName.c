/*
 * XREFs of CmpCopyCompressedName
 * Callers:
 *     CmAddLogForAction
 *     CmpAddSubKeyToList
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpGetNodeName
 *     CmpInitializeKeyNameString
 *     CmpInitializeValueNameString
 *     CmpLoadHiveVolatile
 *     CmpMarkIndexDirty
 *     CmSelectQualifiedInstallLanguage
 * Callees:
 *     <none>
 */

void __fastcall CmpCopyCompressedName(unsigned __int64 a1, unsigned int a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned int v4; // edx
  __int64 v6; // rax
  __int64 v7; // rcx

  v4 = a2 >> 1;
  if ( v4 < a4 )
  {
    a4 = v4;
  }
  if ( a4 )
  {
    v6 = 0LL;
    if ( a4 < 4 || a1 <= a3 + a4 - 1 && a1 + 2LL * (a4 - 1) >= a3 )
    {
      goto LABEL_15;
    }
    if ( a4 < 0x20 )
    {
      goto LABEL_16;
    }
    do
    {
      *(__m128i *)(a1 + 2 * v6) = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(a3 + v6)), (__m128i)0LL);
      *(__m128i *)(a1 + 2LL * (unsigned int)(v6 + 8)) = _mm_unpacklo_epi8(
                                                          _mm_loadl_epi64((const __m128i *)(a3 + (unsigned int)(v6 + 8))),
                                                          (__m128i)0LL);
      *(__m128i *)(a1 + 2LL * (unsigned int)(v6 + 16)) = _mm_unpacklo_epi8(
                                                           _mm_loadl_epi64((const __m128i *)(a3 + (unsigned int)(v6 + 16))),
                                                           (__m128i)0LL);
      v7 = (unsigned int)(v6 + 24);
      v6 = (unsigned int)(v6 + 32);
      *(__m128i *)(a1 + 2 * v7) = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(a3 + v7)), (__m128i)0LL);
    }
    while ( (unsigned int)v6 < (a4 & 0xFFFFFFE0) );
    if ( (a4 & 0x1C) != 0 )
    {
LABEL_16:
      do
      {
        *(_QWORD *)(a1 + 2 * v6) = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)(a3 + v6)), (__m128i)0LL).m128i_u64[0];
        v6 = (unsigned int)(v6 + 4);
      }
      while ( (unsigned int)v6 < (a4 & 0xFFFFFFFC) );
    }
    if ( (unsigned int)v6 < a4 )
    {
LABEL_15:
      do
      {
        *(_WORD *)(a1 + 2 * v6) = *(unsigned __int8 *)(a3 + v6);
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < a4 );
    }
  }
}
