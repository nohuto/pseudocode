/*
 * XREFs of RawInitializeVcb
 * Callers:
 *     RawMountVolume
 * Callees:
 *     ExAllocateCacheAwareRundownProtection
 *     ExAllocatePoolWithTag
 *     KeInitializeEvent
 *     memset_0
 */

__int64 __fastcall RawInitializeVcb(_DWORD *a1, __int64 a2, __int64 a3)
{
  PVOID PoolWithTag; // rax
  unsigned int v7; // ebx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  char v9; // al
  __int64 result; // rax

  memset_0(a1, 0, 0x160uLL);
  *a1 = 23070208;
  *((_QWORD *)a1 + 24) = a2;
  *((_QWORD *)a1 + 25) = a3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x60uLL, ' waR');
  *((_QWORD *)a1 + 26) = PoolWithTag;
  v7 = PoolWithTag == 0LL ? 0xC000009A : 0;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, ' waR');
  *((_QWORD *)a1 + 29) = CacheAwareRundownProtection;
  *((_QWORD *)a1 + 31) = 0LL;
  a1[64] = 0;
  if ( !CacheAwareRundownProtection )
  {
    v7 = -1073741670;
  }
  a1[60] = 1;
  KeInitializeEvent((PRKEVENT)a1 + 11, SynchronizationEvent, 0);
  *((_QWORD *)a1 + 38) = 0LL;
  a1[74] = 1;
  a1[78] = 0;
  KeInitializeEvent((PRKEVENT)(a1 + 80), SynchronizationEvent, 0);
  v9 = *((_BYTE *)a1 + 7);
  *((_BYTE *)a1 + 4) |= 0x40u;
  *((_BYTE *)a1 + 6) |= 2u;
  *((_BYTE *)a1 + 7) = v9 & 0xF | 0x50;
  *((_QWORD *)a1 + 8) = a1 + 14;
  *((_QWORD *)a1 + 7) = a1 + 14;
  if ( a1 != (_DWORD *)-296LL )
  {
    *((_QWORD *)a1 + 6) = a1 + 74;
  }
  *((_QWORD *)a1 + 9) = 0LL;
  result = v7;
  *((_QWORD *)a1 + 10) = 0LL;
  *((_QWORD *)a1 + 11) = 0LL;
  *((_QWORD *)a1 + 12) = 0LL;
  a1[26] = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  a1[30] |= 0x10u;
  return result;
}
