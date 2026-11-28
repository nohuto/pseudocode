/*
 * XREFs of NtfsMftViewExpandCounterArrayHeads @ 0x14004B5EC
 * Callers:
 *     NtfsReferenceMftView @ 0x1401FFBE0 (NtfsReferenceMftView.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall NtfsMftViewExpandCounterArrayHeads(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v4; // edi
  char *PoolWithTag; // rbx

  v2 = *(_DWORD *)(a1 + 7472);
  v4 = (a2 - v2 + 8) & 0xFFFFFFF8;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 16LL * (v2 + v4), 0x3066744Eu);
  memset(&PoolWithTag[16 * *(unsigned int *)(a1 + 7472)], 0, 16LL * v4);
  memmove(PoolWithTag, *(const void **)(a1 + 7480), 16LL * *(unsigned int *)(a1 + 7472));
  ExFreePoolWithTag(*(PVOID *)(a1 + 7480), 0);
  *(_DWORD *)(a1 + 7472) += v4;
  *(_QWORD *)(a1 + 7480) = PoolWithTag;
}
