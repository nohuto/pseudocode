/*
 * XREFs of NtfsAllocateReservedStacksForNestingLevel @ 0x140032DE8
 * Callers:
 *     NtfsAllocateRequiredReservedStacks @ 0x140032D74 (NtfsAllocateRequiredReservedStacks.c)
 *     NtfsAllocateReservedStacks @ 0x140040C14 (NtfsAllocateReservedStacks.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAllocateReservedStacksForNestingLevel(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  int CalloutStack; // edi
  __int64 v6; // rdx
  _QWORD *PoolWithTag; // r14
  __int64 v8; // rsi
  __int64 i; // rsi

  v2 = a2;
  CalloutStack = -1073741823;
  if ( *(_QWORD *)(a1 + 8LL * a2 + 16) )
    return 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, (unsigned int)(8 * *(_DWORD *)a1), 0x7346744Eu);
  if ( a1 )
  {
    v8 = 0LL;
    if ( *(_DWORD *)a1 )
    {
      while ( 1 )
      {
        LOBYTE(v6) = *(_BYTE *)(a1 + 4);
        CalloutStack = KeAllocateCalloutStackEx(0LL, v6, 0LL, &PoolWithTag[v8]);
        if ( CalloutStack < 0 )
          break;
        v8 = (unsigned int)(v8 + 1);
        if ( (unsigned int)v8 >= *(_DWORD *)a1 )
        {
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(a1 + 8 * v2 + 16),
                  (signed __int64)PoolWithTag,
                  0LL) )
            return (unsigned int)CalloutStack;
          break;
        }
      }
    }
  }
  else
  {
    CalloutStack = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2246DFu);
  }
  if ( PoolWithTag )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; i = (unsigned int)(i + 1) )
    {
      if ( PoolWithTag[i] )
        KeFreeCalloutStack();
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return (unsigned int)CalloutStack;
}
