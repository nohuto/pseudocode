/*
 * XREFs of MiInitializeAllResidentPageBasePfns
 * Callers:
 *     MiCoalesceFreeSmallPages
 *     MiCreateDynamicPfns
 *     MiDeleteSectionCluster
 *     MxInsertFreePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiUpdatePageFileHighInPte
 */

unsigned __int64 __fastcall MiInitializeAllResidentPageBasePfns(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _KSCHEDULING_GROUP_POLICY a5,
        int a6,
        int a7)
{
  __int64 v7; // rsi
  unsigned __int64 v9; // r11
  __m128i v10; // xmm0
  __int64 v11; // r10
  __int64 v12; // r15
  __m128i *v13; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 result; // rax
  __int8 v16; // r9
  char v17; // r10
  int v18; // ebp
  __m128i si128; // [rsp+20h] [rbp-68h] BYREF
  __m128i v20; // [rsp+30h] [rbp-58h] BYREF
  __m128i v21; // [rsp+40h] [rbp-48h] BYREF

  si128 = _mm_load_si128((const __m128i *)&xmmword_140E2EE70);
  v7 = a2;
  v20 = _mm_load_si128((const __m128i *)&xmmword_140E2EE80);
  v9 = 0xFFFFDE0000000000uLL;
  v10 = _mm_load_si128((const __m128i *)&xmmword_140E2EE90);
  v11 = *a1;
  v12 = MiPageSizes[a4];
  v21.m128i_i32[0] = v10.m128i_i32[0];
  v21.m128i_i64[1] = (v11 << 43) ^ (v10.m128i_i64[1] ^ (v11 << 43)) & 0xFFE007FFFFFFFFFFuLL;
  v21.m128i_i32[1] = v10.m128i_i32[1] ^ (v10.m128i_i32[1] ^ ((unsigned __int8)(3 - a4) << 27)) & 0x18000000;
  v13 = (__m128i *)(48 * a2 - 0x220000000000LL);
  if ( a7 )
  {
    v20.m128i_i64[1] |= 0x8000000000000000uLL;
LABEL_3:
    CurrentIrql = 17;
    goto LABEL_4;
  }
  if ( (MiFlags & 0x30) == 0 )
  {
    goto LABEL_3;
  }
  v20.m128i_i64[1] |= 0x8000000000000000uLL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    v9 = 0xFFFFDE0000000000uLL;
  }
LABEL_4:
  result = v21.m128i_u32[0];
  v21.m128i_i32[0] ^= (v21.m128i_i32[0] ^ (a5.Value << 22)) & 0xC00000;
  v16 = v21.m128i_i8[2];
  v17 = v21.m128i_i8[2] & 0xF8 | 5;
  if ( !a6 )
  {
    result = MiUpdatePageFileHighInPte(v20.m128i_i64[0], 0xFFFFFFFD);
    v20.m128i_i64[0] = result;
  }
  for ( v21.m128i_i8[2] = v17 ^ (v17 ^ v16) & 7; a3; a3 -= v12 )
  {
    v18 = 0;
    if ( !a7 && (MiFlags & 0x30) != 0 )
    {
      v18 = 1;
      a5.Value = 0;
      while ( _interlockedbittestandset64(&v13[1].m128i_i32[2], 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&a5);
        }
        while ( v13[1].m128i_i64[1] < 0 );
      }
      v9 = 0xFFFFDE0000000000uLL;
    }
    *v13 = _mm_loadu_si128(&si128);
    v13[1] = _mm_loadu_si128(&v20);
    v13[2] = _mm_loadu_si128(&v21);
    if ( v18 )
    {
      _InterlockedAnd64(&v13[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    }
    v7 += v12;
    result = v9;
    v13 = (__m128i *)(v9 + 48 * v7);
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
