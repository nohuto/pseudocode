/*
 * XREFs of HalpBuddyAllocatorDeleteSubtree
 * Callers:
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpBuddyAllocatorCleanUp
 * Callees:
 *     HalpBuddyAllocatorBltAdd
 *     HalpBuddyAllocatorBltRemove
 *     HalpMmAllocCtxFree
 */

void __fastcall HalpBuddyAllocatorDeleteSubtree(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 i; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdx

  *(_BYTE *)(a2 + 72) = 0;
  v4 = a1 + 80;
  for ( i = a2; ; i = v8 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(i + 24);
      if ( !v6 )
      {
        v6 = *(_QWORD *)(i + 32);
        if ( !v6 )
        {
          break;
        }
      }
      i = v6;
    }
    if ( i == a2 )
    {
      break;
    }
    HalpBuddyAllocatorBltRemove((_QWORD *)i, a1);
    if ( *(_BYTE *)(i + 72) )
    {
      v7 = *(_QWORD *)(i + 64);
      if ( v7 )
      {
        if ( *(_QWORD *)(i + 40) == v4 )
        {
          *(_QWORD *)(a1 + 72) -= v7;
        }
        else
        {
          *(_QWORD *)(a1 + 56) -= v7;
          *(_QWORD *)(a1 + 64) -= *(_QWORD *)(i + 56);
        }
      }
    }
    v8 = *(_QWORD *)(i + 16);
    v9 = *(_QWORD *)(v8 + 24);
    if ( v9 == i )
    {
      HalpMmAllocCtxFree(v7, v9);
      *(_QWORD *)(v8 + 24) = 0LL;
    }
    else
    {
      HalpMmAllocCtxFree(v7, *(_QWORD *)(v8 + 32));
      *(_QWORD *)(v8 + 32) = 0LL;
    }
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 48));
  }
  HalpBuddyAllocatorBltAdd((__int64 *)a2, a1);
}
