/*
 * XREFs of RtlClearBits
 * Callers:
 *     LdrpAcquireTlsIndex
 *     LdrpInitializeTls
 *     RtlFindSetBitsAndClear
 *     RtlTlsFree
 * Callees:
 *     RtlSetVolatileMemory
 */

void RtlClearBits(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG NumberToClear)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // rdx
  _BYTE *v5; // rsi
  __int64 v6; // rdi

  if ( NumberToClear )
  {
    v3 = StartingIndex;
    v4 = StartingIndex & 7;
    v5 = (char *)BitMapHeader->Buffer + (v3 >> 3);
    v6 = NumberToClear;
    if ( (unsigned int)v4 + NumberToClear > 8 )
    {
      if ( (_DWORD)v4 )
      {
        v6 = (unsigned int)v4 + NumberToClear - 8;
        *v5++ &= byte_18018DDD0[v4];
      }
      if ( (unsigned int)v6 > 8 )
      {
        RtlSetVolatileMemory(v5, 0, (unsigned __int64)(unsigned int)v6 >> 3);
        v5 += (unsigned __int64)(unsigned int)v6 >> 3;
        v6 &= 7u;
      }
      if ( (_DWORD)v6 )
      {
        *v5 &= byte_18017EF58[v6];
      }
    }
    else
    {
      *v5 &= ~(byte_18018DDD0[NumberToClear] << v4);
    }
  }
}
