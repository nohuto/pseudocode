/*
 * XREFs of EtwpCopyEventData
 * Callers:
 *     EtwpLogSystemEventUnsafe
 * Callees:
 *     memmove
 */

__int64 __fastcall EtwpCopyEventData(char *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int i; // edi
  __int64 v9; // rsi

  for ( i = 0; ; ++i )
  {
    if ( i >= a3 )
    {
      return 0LL;
    }
    v9 = *(unsigned int *)(a2 + 16LL * i + 8);
    if ( (unsigned int)v9 > a4 )
    {
      break;
    }
    memmove(a1, *(const void **)(a2 + 16LL * i), (unsigned int)v9);
    a1 += v9;
    a4 -= v9;
  }
  return 3221225476LL;
}
