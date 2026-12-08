/*
 * XREFs of MiDeleteDynamicPfns
 * Callers:
 *     MiUnmapPfns
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAbortCombineScan
 *     MiPageCombiningActive
 *     MiSetPfnRemovalRequested
 *     MiUpdateLargePageBitMap
 *     MiUpdatePartitionChildPageCounts
 */

__int64 __fastcall MiDeleteDynamicPfns(unsigned __int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // rdi
  ULONG_PTR *v7; // rcx
  unsigned __int64 v8; // r8
  int v9; // edx
  __m128i *v10; // rdi
  unsigned __int64 v11; // r12
  unsigned __int8 CurrentIrql; // si
  int v13; // r15d
  __m128i *v14; // rbx
  int v15; // edx
  __m128i v16; // xmm0
  __int64 result; // rax
  __m128i v18; // [rsp+20h] [rbp-60h] BYREF
  __m128i v19; // [rsp+30h] [rbp-50h] BYREF
  __m128i v20; // [rsp+40h] [rbp-40h] BYREF
  __m128i v21; // [rsp+50h] [rbp-30h] BYREF
  __m128i v22; // [rsp+60h] [rbp-20h] BYREF
  __m128i v23; // [rsp+70h] [rbp-10h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+40h]
  _KSCHEDULING_GROUP_POLICY v25; // [rsp+D0h] [rbp+50h] BYREF

  v21 = 0LL;
  v3 = 6 * a1;
  v22 = 0LL;
  v23 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( (a3 & 2) == 0 )
  {
    MiUpdateLargePageBitMap((__int64)&MiSystemPartition, a1, a2, 0);
  }
  v7 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(8 * v3 - 0x220000000000LL + 40) >> 43) & 0x3FFLL));
  v22.m128i_i64[1] = 0x8000000000000000uLL;
  v19.m128i_i64[1] = 0x8000000000000000uLL;
  v8 = (unsigned __int64)*(unsigned __int16 *)v7 << 43;
  v20.m128i_i32[0] = v20.m128i_i32[0] & 0xFFF8FFFF | 0x50000;
  v24 = (__int64)v7;
  v9 = v20.m128i_i32[2];
  v20.m128i_i64[1] = v8 ^ (v20.m128i_i64[1] ^ v8) & 0xFFE007FFFFFFFFFFuLL;
  if ( v7 != &MiSystemPartition )
  {
    MiUpdatePartitionChildPageCounts((__int64)&MiSystemPartition, (__int64)v7, a1, a2);
  }
  v10 = (__m128i *)(48 * (a2 + a1) - 0x220000000000LL);
  v11 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
  }
  if ( a2 )
  {
    v13 = a3 & 0x20;
    while ( 1 )
    {
      v14 = v10;
      v25.Value = 0;
      v10 -= 3;
      while ( _interlockedbittestandset64(&v14[-2].m128i_i32[2], 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v25);
        }
        while ( v14[-2].m128i_i64[1] < 0 );
      }
      if ( (v14[-1].m128i_i32[0] & 0x40000000) != 0 )
      {
        MiSetPfnRemovalRequested((unsigned __int64)v10, 0, 0LL);
      }
      if ( !MiPageCombiningActive(v24) )
      {
        break;
      }
      *v10 = _mm_loadu_si128(&v18);
      v14[-2] = _mm_loadu_si128(&v19);
      v14[-1] = _mm_loadu_si128(&v20);
      MiAbortCombineScan((__int64)v10);
      if ( v13 )
      {
        goto LABEL_21;
      }
LABEL_23:
      _InterlockedAnd64(&v14[-2].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( (++v11 & 0x3F) == 0 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v15) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
        }
      }
      if ( v11 >= a2 )
      {
        goto LABEL_31;
      }
    }
    if ( v13 )
    {
LABEL_21:
      *v10 = _mm_loadu_si128(&v21);
      v14[-2] = _mm_loadu_si128(&v22);
      v16 = _mm_loadu_si128(&v23);
    }
    else
    {
      *v10 = _mm_loadu_si128(&v18);
      v14[-2] = _mm_loadu_si128(&v19);
      v16 = _mm_loadu_si128(&v20);
    }
    v14[-1] = v16;
    goto LABEL_23;
  }
LABEL_31:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
