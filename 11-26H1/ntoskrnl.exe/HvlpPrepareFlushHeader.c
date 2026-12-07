/*
 * XREFs of HvlpPrepareFlushHeader
 * Callers:
 *     HvlpSlowFlushAddressSpaceTb
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlpPrepareFlushHeader(_QWORD *a1, __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned int v4; // r10d
  __int64 result; // rax
  unsigned __int64 v6; // r9
  char *i; // r11

  v4 = 4;
  if ( a4 )
  {
    v4 = 0;
  }
  if ( !a2 )
  {
    v4 = 6;
    if ( a4 )
    {
      v4 = 2;
    }
  }
  if ( a3 )
  {
    a3 = *(_QWORD *)(a3 + 8);
    if ( !HvlpVirtualProcessorsIdentityMapped )
    {
      v6 = 0LL;
      for ( i = HvlpVirtualProcessorMapping; ; i += 4 )
      {
        if ( (a3 & 1) != 0 )
        {
          v6 |= 1LL << i[1];
        }
        if ( a3 < 2 )
        {
          break;
        }
        if ( (a3 & 2) != 0 )
        {
          v6 |= 1LL << i[3];
        }
        if ( a3 < 4 )
        {
          break;
        }
        a3 >>= 2;
      }
      a3 = v6;
    }
  }
  else
  {
    v4 |= 1u;
  }
  a1[2] = a3;
  result = v4;
  a1[1] = v4;
  *a1 = a2;
  return result;
}
