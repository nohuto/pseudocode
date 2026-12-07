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
        int a5,
        int a6,
        int a7)
{
  __int64 v7; // rsi
  unsigned __int64 v9; // r11
  __m128i v10; // xmm0
  __int64 v11; // r10
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rdx
  __m128i *v15; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 result; // rax
  __int8 v18; // r9
  char v19; // r10
  int v20; // ebp
  __m128i si128; // [rsp+20h] [rbp-68h] BYREF
  __m128i v22; // [rsp+30h] [rbp-58h] BYREF
  __m128i v23; // [rsp+40h] [rbp-48h] BYREF

  si128 = _mm_load_si128((const __m128i *)&xmmword_140E2EE70);
  v7 = a2;
  v22 = _mm_load_si128((const __m128i *)&xmmword_140E2EE80);
  v9 = 0xFFFFDE0000000000uLL;
  v10 = _mm_load_si128((const __m128i *)&xmmword_140E2EE90);
  v11 = *a1;
  v12 = MiPageSizes[a4];
  v23.m128i_i32[0] = v10.m128i_i32[0];
  v13 = 48 * a2;
  v23.m128i_i64[1] = (v11 << 43) ^ (v10.m128i_i64[1] ^ (v11 << 43)) & 0xFFE007FFFFFFFFFFuLL;
  v14 = v10.m128i_u32[1];
  v23.m128i_i32[1] = v10.m128i_i32[1] ^ (v10.m128i_i32[1] ^ ((unsigned __int8)(3 - a4) << 27)) & 0x18000000;
  v15 = (__m128i *)(v13 - 0x220000000000LL);
  if ( a7 )
  {
    v22.m128i_i64[1] |= 0x8000000000000000uLL;
LABEL_3:
    CurrentIrql = 17;
    goto LABEL_4;
  }
  if ( (MiFlags & 0x30) == 0 )
  {
    goto LABEL_3;
  }
  v22.m128i_i64[1] |= 0x8000000000000000uLL;
  CurrentIrql = KeGetCurrentIrql();
  v14 = 2LL;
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
  result = v23.m128i_u32[0];
  v23.m128i_i32[0] ^= (v23.m128i_i32[0] ^ (a5 << 22)) & 0xC00000;
  v18 = v23.m128i_i8[2];
  v19 = v23.m128i_i8[2] & 0xF8 | 5;
  if ( !a6 )
  {
    result = MiUpdatePageFileHighInPte(v22.m128i_i64[0], 0xFFFFFFFD);
    v22.m128i_i64[0] = result;
  }
  for ( v23.m128i_i8[2] = v19 ^ (v19 ^ v18) & 7; a3; a3 -= v12 )
  {
    v20 = 0;
    if ( !a7 && (MiFlags & 0x30) != 0 )
    {
      v20 = 1;
      a5 = 0;
      while ( _interlockedbittestandset64(&v15[1].m128i_i32[2], 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&a5);
        }
        while ( v15[1].m128i_i64[1] < 0 );
      }
      v9 = 0xFFFFDE0000000000uLL;
    }
    *v15 = _mm_loadu_si128(&si128);
    v15[1] = _mm_loadu_si128(&v22);
    v15[2] = _mm_loadu_si128(&v23);
    if ( v20 )
    {
      _InterlockedAnd64(&v15[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    }
    v7 += v12;
    result = v9;
    v15 = (__m128i *)(v9 + 48 * v7);
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
