/*
 * XREFs of MiClearFileOnlyPfn
 * Callers:
 *     MiInsertFreeZeroPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiWakeFileOnlyReaper
 */

void __fastcall MiClearFileOnlyPfn(__m128i *a1)
{
  unsigned __int32 v2; // eax
  __int32 v3; // edx
  __m128i v4; // [rsp+20h] [rbp-30h] BYREF
  __m128i v5; // [rsp+30h] [rbp-20h] BYREF
  __m128i v6; // [rsp+40h] [rbp-10h] BYREF

  v5.m128i_i64[0] = 0LL;
  v6.m128i_i64[0] = 4521984LL;
  v5.m128i_i64[1] = 0xC000000000000000uLL;
  v6.m128i_i64[1] = ((unsigned __int64)(unsigned __int16)MiSystemPartition << 43) ^ ((unsigned __int64)(unsigned __int16)MiSystemPartition << 43) & 0xFFE007FFFFFFFFFFuLL | 0x40000000000000LL;
  v2 = (unsigned __int32)a1[2].m128i_i32[0] >> 30;
  v4 = 0LL;
  if ( (v2 & 1) != 0 )
  {
    v6.m128i_i8[3] |= 0x40u;
  }
  v3 = a1[2].m128i_i32[0];
  v6.m128i_i64[1] |= 0x20000000000000uLL;
  v6.m128i_i32[0] = v3 & 0xFF000000 ^ (v6.m128i_i32[0] ^ v3 & 0xFF000000) & 0xF8FFFFFF;
  *a1 = _mm_loadu_si128(&v4);
  a1[1] = _mm_loadu_si128(&v5);
  a1[2] = _mm_loadu_si128(&v6);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E39DA0);
  a1->m128i_i64[0] = qword_140E2D4D8;
  qword_140E2D4D8 = (__int64)a1;
  if ( !qword_140E2D4E0 )
  {
    qword_140E2D4E0 = (__int64)a1;
  }
  ++qword_140E2D4E8;
  MiWakeFileOnlyReaper();
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
}
