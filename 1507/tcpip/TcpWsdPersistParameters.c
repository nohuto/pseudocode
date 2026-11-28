/*
 * XREFs of TcpWsdPersistParameters @ 0x1C012B0E0
 * Callers:
 *     TcpWsdAnalyzeProfileEntry @ 0x1C012A9CC (TcpWsdAnalyzeProfileEntry.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpWsdEnumerateAllProfileParameters @ 0x1C012AB98 (TcpWsdEnumerateAllProfileParameters.c)
 */

void __fastcall TcpWsdPersistParameters(int a1, char a2, char a3)
{
  signed __int32 v4; // r9d
  __int32 v5; // edx
  char *PoolWithTag; // rax
  char *v7; // rdi
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)TcpWsdCache + 19, 0);
  if ( a3 || v4 && v4 - a1 <= 0 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x53576354u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, 0);
      memset(PoolWithTag, 0, 0x88uLL);
      v8 = 4;
      *(_OWORD *)(v7 + 8) = *(_OWORD *)TcpWsdCache;
      TcpWsdEnumerateAllProfileParameters(&v8, v7 + 24, (__int64)(v7 + 88), 0LL);
      NetioInsertWorkQueue((char *)TcpWsdCache + 24, v7);
      return;
    }
  }
  else if ( !a2 || v4 )
  {
    return;
  }
  v5 = a1 + 86400000;
  if ( a1 == -86400000 )
    v5 = 1;
  _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, v5);
  TcpTimerUpdateNextExpirationTick((__int64)TimerTable, v5);
}
