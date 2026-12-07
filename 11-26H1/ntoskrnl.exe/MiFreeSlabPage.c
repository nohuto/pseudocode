/*
 * XREFs of MiFreeSlabPage
 * Callers:
 *     MiInsertFreeZeroPage
 * Callees:
 *     MiFreePageToSlabAllocator
 *     MiPageToNode
 */

void __fastcall MiFreeSlabPage(__int64 a1, int a2, int a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // eax

  v4 = a2;
  *(_DWORD *)(a1 + 32) = (a3 << 16) ^ (*(_DWORD *)(a1 + 32) ^ (a3 << 16)) & 0xFFF8FFFF;
  v5 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v6 = MiPageToNode((a1 + 0x220000000000LL) / 48);
  MiFreePageToSlabAllocator(232 * v4 + 56320LL * v6 + *(_QWORD *)(v5 + 16) + 14752LL, a1);
}
