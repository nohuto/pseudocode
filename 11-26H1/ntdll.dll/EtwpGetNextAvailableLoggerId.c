/*
 * XREFs of EtwpGetNextAvailableLoggerId
 * Callers:
 *     EtwpStartUmLogger
 * Callees:
 *     EtwpInitializePrivateLoggerSupport
 */

__int64 __fastcall EtwpGetNextAvailableLoggerId(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int v5; // r9d
  unsigned int i; // edx
  __int64 v7; // r8

  result = EtwpInitializePrivateLoggerSupport();
  if ( !(_DWORD)result )
  {
    v5 = (*(_DWORD *)(a1 + 64) & 0x20000) != 0 ? 64 : 8;
    for ( i = (*(_DWORD *)(a1 + 64) & 0x20000) != 0 ? 8 : 0; i < v5; ++i )
    {
      v7 = 16LL * i;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + EtwpLoggerArray + 8));
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + EtwpLoggerArray), 3LL, 1LL) == 1 )
      {
        *a2 = i;
        return 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v7 + EtwpLoggerArray + 8));
    }
    return 1450LL;
  }
  return result;
}
