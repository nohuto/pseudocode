/*
 * XREFs of ?CheckSum@MBR_HEADER@@QEAAKXZ @ 0x1400051D0
 * Callers:
 *     ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006364 (-ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1400065DC (-ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x140010864 (-WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MBR_HEADER::CheckSum(MBR_HEADER *this)
{
  __m128i v1; // xmm1
  __int64 i; // rax
  __m128i v3; // xmm0
  __m128i v4; // xmm0
  __m128i v5; // xmm1

  v1 = 0LL;
  for ( i = 0LL; i != 128; i += 4LL )
  {
    v3 = _mm_loadu_si128((const __m128i *)((char *)this + 4 * i));
    v4 = _mm_add_epi32(v3, v1);
    v1 = v4;
  }
  v5 = _mm_add_epi32(v4, _mm_srli_si128(v4, 8));
  return (unsigned int)-_mm_cvtsi128_si32(_mm_add_epi32(v5, _mm_srli_si128(v5, 4)));
}
