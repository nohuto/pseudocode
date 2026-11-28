/*
 * XREFs of NtfsInitializeMftViewCounts @ 0x140275224
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall NtfsInitializeMftViewCounts(__int64 a1)
{
  unsigned __int64 v2; // rsi
  PVOID PoolWithTag; // rbx

  *(_QWORD *)(a1 + 7744) = 64LL;
  *(_DWORD *)(a1 + 7752) = 0;
  v2 = 0x40000u / *(_DWORD *)(a1 + 360);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x80uLL, 0x6F4D744Eu);
  memset(PoolWithTag, 0, 0x80uLL);
  *(_QWORD *)(a1 + 7408) = 0LL;
  *(_DWORD *)(a1 + 7400) = 1;
  *(_DWORD *)(a1 + 7416) = 0;
  KeInitializeEvent((PRKEVENT)(a1 + 7424), SynchronizationEvent, 0);
  *(_DWORD *)(a1 + 7468) = v2;
  *(_QWORD *)(a1 + 7480) = PoolWithTag;
  *(_DWORD *)(a1 + 7456) = (unsigned int)(0x100000000LL / v2) >> 12;
  *(_DWORD *)(a1 + 7460) = 0x100000000LL / v2;
  *(_DWORD *)(a1 + 7464) = 4096;
  *(_DWORD *)(a1 + 7472) = 8;
}
