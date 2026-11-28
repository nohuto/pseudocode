/*
 * XREFs of NtfsMftViewExpandCounterArrayHeads @ 0x1C003A340
 * Callers:
 *     NtfsReferenceMftView @ 0x1C00A6480 (NtfsReferenceMftView.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 */

void __fastcall NtfsMftViewExpandCounterArrayHeads(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v4; // esi
  char *PoolWithTag; // rbx

  v2 = *(_DWORD *)(a1 + 7488);
  v4 = (a2 - v2 + 8) & 0xFFFFFFF8;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 16LL * (v4 + v2), 0x3066744Eu);
  memset(&PoolWithTag[16 * *(unsigned int *)(a1 + 7488)], 0, 16LL * v4);
  memmove(PoolWithTag, *(const void **)(a1 + 7496), 16LL * *(unsigned int *)(a1 + 7488));
  ExFreePoolWithTag(*(PVOID *)(a1 + 7496), 0);
  *(_DWORD *)(a1 + 7488) += v4;
  *(_QWORD *)(a1 + 7496) = PoolWithTag;
}
