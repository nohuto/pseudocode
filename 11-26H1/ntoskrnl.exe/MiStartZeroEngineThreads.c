/*
 * XREFs of MiStartZeroEngineThreads
 * Callers:
 *     MiNodeZeroConductor
 * Callees:
 *     KeSetEvent
 *     MiCreateZeroThreadContext
 *     MiInsertNewZeroThread
 *     MiZeroBootCalibratorStarted
 */

__int64 __fastcall MiStartZeroEngineThreads(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // esi
  __int64 i; // rbp
  __int64 v5; // rdi
  __int64 v6; // r15
  char *ZeroThreadContext; // rax

  v1 = *(_QWORD *)(a1 + 48);
  v3 = 1;
  for ( i = 0LL; i != 3; ++i )
  {
    v5 = 504 * i;
    v6 = 504 * i + a1;
    while ( *(_DWORD *)(a1 + v5 + 236) < *(_DWORD *)(a1 + v5 + 240) )
    {
      ZeroThreadContext = MiCreateZeroThreadContext(v6 + 232);
      if ( !ZeroThreadContext || (int)MiInsertNewZeroThread(ZeroThreadContext) < 0 )
      {
        v3 = 0;
        *(_BYTE *)(a1 + v5 + 269) = 1;
        break;
      }
    }
    if ( !*(_BYTE *)(a1 + v5 + 266) )
    {
      if ( *(_BYTE *)(a1 + v5 + 265) )
      {
        MiZeroBootCalibratorStarted(v6 + 232);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 17336), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(v1 + 17344), 0, 0);
        }
      }
    }
  }
  return v3;
}
