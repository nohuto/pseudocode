/*
 * XREFs of MiDecommitPagedPool
 * Callers:
 *     MmFreePoolMemory
 * Callees:
 *     MiDecommitPages
 *     MiUnmapReturnSystemCommit
 */

__int64 __fastcall MiDecommitPagedPool(unsigned __int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int128 v5; // [rsp+40h] [rbp-48h] BYREF
  __int128 v6; // [rsp+50h] [rbp-38h]
  __int128 v7; // [rsp+60h] [rbp-28h]
  __int64 v8; // [rsp+70h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  MiDecommitPages(
    ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
    a2,
    0LL,
    0LL,
    0LL,
    (a3 & 0x40000000) != 0 ? 0 : 0x10,
    0LL,
    (__int64)&v5);
  v3 = *((_QWORD *)&v6 + 1);
  MiUnmapReturnSystemCommit(
    *((_QWORD *)qword_140E2EF88 + (unsigned __int16)word_140E374EE),
    (__int64)&v5,
    (unsigned __int16)word_140E374EE);
  return v3;
}
