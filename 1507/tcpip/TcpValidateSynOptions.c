/*
 * XREFs of TcpValidateSynOptions @ 0x1C0130720
 * Callers:
 *     TcpCreateSynTcb @ 0x1C01278B0 (TcpCreateSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C01300F4 (TcpSynTcbReceive.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpValidateSynOptions(__int64 a1, _QWORD *a2)
{
  _BYTE *v2; // r8
  unsigned __int64 result; // rax
  _BYTE *v4; // r9
  __int64 v5; // rcx

  v2 = (_BYTE *)(a1 + 20);
  result = 4 * (*(unsigned __int8 *)(a1 + 12) >> 4);
  v4 = (_BYTE *)(a1 + (int)result);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  while ( v2 < v4 )
  {
    if ( !*v2 )
      goto LABEL_16;
    if ( *v2 == 1 )
    {
      ++v2;
    }
    else
    {
      result = v4 - v2;
      switch ( *v2 )
      {
        case 2:
          if ( result < 4 || v2[1] != 4 )
            goto LABEL_15;
          *a2 = v2;
          v2 += 4;
          break;
        case 3:
          if ( result < 3 || v2[1] != 3 )
            goto LABEL_15;
          a2[1] = v2;
          v2 += 3;
          break;
        case 4:
          if ( result < 2 || v2[1] != 2 )
            goto LABEL_15;
          a2[2] = v2;
          v2 += 2;
          break;
        case 8:
          if ( result >= 0xA && v2[1] == 10 )
          {
            a2[3] = v2;
            v2 += 10;
          }
          else
          {
LABEL_15:
            a2 = 0LL;
LABEL_16:
            v2 = v4;
          }
          break;
        default:
          if ( result < 2 )
            return result;
          v5 = (unsigned __int8)v2[1];
          result = v4 - v2;
          if ( v4 - v2 < v5 || (unsigned __int8)v5 < 2u )
            return result;
          v2 += v5;
          break;
      }
    }
  }
  return result;
}
