/*
 * XREFs of HalpBuddyAllocatorSplitNode
 * Callers:
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpBuddyAllocatorReserveLogicalAddress
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 */

__int64 __fastcall HalpBuddyAllocatorSplitNode(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax

  v5 = HalpMmAllocCtxAlloc(a1, 80LL);
  if ( !v5 )
  {
    return (unsigned int)-1073741670;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 48));
  v7 = HalpMmAllocCtxAlloc(v4, 80LL);
  if ( !v7 )
  {
    HalpMmAllocCtxFree(v6, v5);
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 48));
    return (unsigned int)-1073741670;
  }
  v8 = 0;
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 48));
  *(_QWORD *)(v5 + 16) = a2;
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_QWORD *)(v5 + 32) = 0LL;
  *(_QWORD *)(v5 + 48) = *(_QWORD *)(a2 + 48);
  *(_BYTE *)(v5 + 72) = 0;
  v9 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(v5 + 64) = 0LL;
  *(_QWORD *)(v5 + 40) = 0LL;
  *(_BYTE *)(v5 + 73) = 0;
  *(_QWORD *)(v5 + 56) = v9 >> 1;
  *(_QWORD *)(v5 + 8) = v5;
  *(_QWORD *)v5 = v5;
  *(_QWORD *)(v7 + 16) = a2;
  *(_QWORD *)(v7 + 24) = 0LL;
  *(_QWORD *)(v7 + 32) = 0LL;
  *(_QWORD *)(v7 + 48) = *(_QWORD *)(a2 + 48) + (*(_QWORD *)(a2 + 56) >> 1);
  *(_BYTE *)(v7 + 72) = 0;
  v10 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(v7 + 64) = 0LL;
  *(_QWORD *)(v7 + 40) = 0LL;
  *(_BYTE *)(v7 + 73) = 0;
  *(_QWORD *)(v7 + 56) = v10 >> 1;
  *(_QWORD *)(v7 + 8) = v7;
  *(_QWORD *)v7 = v7;
  *(_BYTE *)(a2 + 72) = 1;
  *(_QWORD *)(a2 + 24) = v5;
  *(_QWORD *)(a2 + 32) = v7;
  return v8;
}
