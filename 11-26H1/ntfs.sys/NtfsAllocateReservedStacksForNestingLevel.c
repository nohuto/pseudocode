/*
 * XREFs of NtfsAllocateReservedStacksForNestingLevel
 * Callers:
 *     NtfsAllocateRequiredReservedStacks
 *     NtfsAllocateReservedStacks
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAllocateReservedStacksForNestingLevel(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  int CalloutStack; // edi
  __int64 v6; // rdx
  _QWORD *PoolWithTag; // r14
  __int64 v8; // rsi
  __int64 i; // rsi
  __int64 v10; // rcx

  v2 = a2;
  CalloutStack = -1073741823;
  if ( *(_QWORD *)(a1 + 8LL * a2 + 16) )
  {
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, (unsigned int)(8 * *(_DWORD *)a1), 'sFtN');
  if ( a1 )
  {
    v8 = 0LL;
    if ( *(_DWORD *)a1 )
    {
      while ( 1 )
      {
        LOBYTE(v6) = *(_BYTE *)(a1 + 4);
        CalloutStack = KeAllocateCalloutStackEx(0LL, v6, 0LL, (__int64)&PoolWithTag[v8]);
        if ( CalloutStack < 0 )
        {
          break;
        }
        v8 = (unsigned int)(v8 + 1);
        if ( (unsigned int)v8 >= *(_DWORD *)a1 )
        {
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(a1 + 8 * v2 + 16),
                  (signed __int64)PoolWithTag,
                  0LL) )
          {
            return (unsigned int)CalloutStack;
          }
          break;
        }
      }
    }
  }
  else
  {
    CalloutStack = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2246DFu);
    }
  }
  if ( PoolWithTag )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; i = (unsigned int)(i + 1) )
    {
      v10 = PoolWithTag[i];
      if ( v10 )
      {
        KeFreeCalloutStack(v10);
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return (unsigned int)CalloutStack;
}
