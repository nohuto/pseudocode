/*
 * XREFs of HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 * Callers:
 *     HalpDmaAllocateContiguousPagesFromContiguousPool
 *     HalpDmaAllocateMapRegisters
 * Callees:
 *     HalpDmaLinkContiguousTranslations
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall HalpDmaAllocateContiguousPagesFromContiguousPoolV3(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        char a4,
        char a5,
        ULONG *a6)
{
  __int64 v9; // rbp
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int64 result; // rax
  ULONG v13; // eax
  ULONG ClearBitsAndSet; // esi
  unsigned int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rcx
  ULONG v18; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 128), &LockHandle);
  if ( a5 )
  {
    v10 = *(_DWORD *)(a2 + 212);
    v11 = *(_DWORD *)(a2 + 208);
    if ( v11 <= v10 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *a6 = 0;
      return 0LL;
    }
    v13 = v11 - v10;
    v9 = a2;
    if ( a3 > v13 )
    {
      a3 = v13;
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
        v15 = a3;
        a3 >>= 1;
        if ( v15 >= 2 )
        {
          continue;
        }
      }
      goto LABEL_14;
    }
    if ( a5 )
    {
      *(_DWORD *)(v9 + 208) -= a3;
    }
  }
LABEL_14:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( ClearBitsAndSet == -1 )
  {
    *a6 = 0;
    return 0LL;
  }
  result = HalpDmaLinkContiguousTranslations(a2, ClearBitsAndSet, a3);
  v16 = 0LL;
  v17 = result;
  if ( a3 )
  {
    v18 = a3;
    do
    {
      v16 = v17;
      v17 = *(_QWORD *)(v17 + 8);
      --v18;
    }
    while ( v18 );
  }
  *(_QWORD *)(v16 + 8) = 0LL;
  *a6 = a3;
  return result;
}
