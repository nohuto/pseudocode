/*
 * XREFs of HalpDmaAllocateContiguousPagesFromContiguousPoolV2
 * Callers:
 *     HalpDmaAllocateContiguousPagesFromContiguousPool
 * Callees:
 *     HalpDmaLinkContiguousTranslations
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall HalpDmaAllocateContiguousPagesFromContiguousPoolV2(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        char a4,
        char a5,
        ULONG *a6)
{
  __int64 v9; // rbp
  ULONG ClearBitsAndSet; // esi
  __int64 result; // rax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  ULONG v15; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 128), &LockHandle);
  if ( a5 )
  {
    v12 = *(_DWORD *)(a2 + 212);
    v13 = *(_DWORD *)(a2 + 208);
    if ( v13 <= v12 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *a6 = 0;
      return 0LL;
    }
    v15 = v13 - v12;
    v9 = a2;
    if ( a3 > v15 )
    {
      a3 = v15;
    }
  }
  ClearBitsAndSet = -1;
  if ( a3 )
  {
    while ( 1 )
    {
      ClearBitsAndSet = RtlFindClearBitsAndSet(*(PRTL_BITMAP *)(a2 + 24), a3, 0);
      if ( ClearBitsAndSet != -1 )
      {
        break;
      }
      if ( !a4 )
      {
        v14 = a3;
        a3 >>= 1;
        if ( v14 >= 2 )
        {
          continue;
        }
      }
      goto LABEL_7;
    }
    if ( a5 )
    {
      *(_DWORD *)(v9 + 208) -= a3;
    }
  }
LABEL_7:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( ClearBitsAndSet == -1 )
  {
    *a6 = 0;
    return 0LL;
  }
  result = HalpDmaLinkContiguousTranslations(a2, ClearBitsAndSet, a3);
  *a6 = a3;
  return result;
}
