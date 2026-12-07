/*
 * XREFs of HalpDmaReturnToContiguousPool
 * Callers:
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReturnPageToOwner
 *     HalpDmaReturnPageToSource
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     RtlClearBits
 */

void __fastcall HalpDmaReturnToContiguousPool(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 *v3; // r9
  int v4; // r10d
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  ULONG v9; // edi
  unsigned __int8 CurrentIrql; // si
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(__int64 **)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  while ( v3 )
  {
    v7 = v3[2];
    if ( v7 <= a2 && a2 < v7 + 72LL * *((unsigned int *)v3 + 2) )
    {
      v8 = (unsigned __int128)((__int64)(a2 - v7) * (__int128)0xE38E38E38E38E39LL) >> 64;
      v9 = v4 + ((unsigned __int64)v8 >> 63) + (v8 >> 2);
      goto LABEL_6;
    }
    v4 += *((_DWORD *)v3 + 2);
    v3 = (__int64 *)*v3;
  }
  v9 = -1;
LABEL_6:
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 128), &LockHandle);
  }
  RtlClearBits(*(PRTL_BITMAP *)(a1 + 24), v9, 1u);
  if ( a3 )
  {
    ++*(_DWORD *)(a1 + 208);
  }
  if ( CurrentIrql != 15 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
