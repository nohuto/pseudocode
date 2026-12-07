/*
 * XREFs of RtlInitializeImageSystemOverride
 * Callers:
 *     MiApplyFunctionOverrideToBootDriver
 *     MiParseImageLoadConfig
 * Callees:
 *     memset_0
 */

__m128i *__fastcall RtlInitializeImageSystemOverride(__m128i *a1, int a2, int a3)
{
  int v6; // r8d
  int v7; // r11d
  unsigned int v8; // r9d
  int v9; // ecx
  __int64 v10; // rdx
  __int32 v11; // ecx
  __int64 i; // rcx
  __m128i *result; // rax

  memset_0(a1, 0, 0xD4uLL);
  v6 = dword_140E36938;
  v7 = dword_140E36934;
  v8 = (a2 + 4095) & 0xFFFFF000;
  v9 = a2 + dword_140E36938 + dword_140E36934;
  if ( v8 + LODWORD(stru_140E2D510.LastXStateSaveDebugInfo) + 4095 < 0x7FFFFFFF )
  {
    *a1 = _mm_add_epi32(
            _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v8), 0), (__m128i)RtlSystemOverrideInformation),
            _mm_shuffle_epi32(_mm_cvtsi32_si128(stru_140E2D510.LastXStateSaveDebugInfo), 0));
  }
  if ( (unsigned int)(v9 + 0x1FFF) < 0x7FFFFFFF )
  {
    v10 = *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64];
    if ( (KeFeatureBits & 1) != 0 )
    {
      v11 = *(_DWORD *)(*(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 84LL) + v9;
    }
    else
    {
      v11 = *(_DWORD *)(*(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 88LL) + v9;
    }
    a1[1].m128i_i32[0] = v11;
    for ( i = 0LL; i != 15; ++i )
    {
      a1[1].m128i_i32[i + 2] = a2 + v7 + v6 + *(_DWORD *)(v10 + 4 * i + 92);
    }
  }
  if ( a3 )
  {
    a1->m128i_i32[0] = a1->m128i_i32[1];
    a1->m128i_i32[2] = a1->m128i_i32[3];
    a1[5].m128i_i32[1] = a1[5].m128i_i32[2];
    a1[5].m128i_i32[3] = a1[6].m128i_i32[0];
    a1[6].m128i_i32[1] = a1[6].m128i_i32[2];
  }
  result = a1;
  a1->m128i_i32[1] = 0;
  a1->m128i_i32[3] = 0;
  a1[5].m128i_i32[2] = 0;
  a1[6].m128i_i32[0] = 0;
  a1[6].m128i_i32[2] = 0;
  return result;
}
