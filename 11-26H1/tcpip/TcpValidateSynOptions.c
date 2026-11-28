/*
 * XREFs of TcpValidateSynOptions @ 0x1400F2340
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateSynTcb @ 0x1400F08F8 (TcpCreateSynTcb.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall TcpValidateSynOptions(__int64 a1, _QWORD *a2)
{
  _BYTE *result; // rax
  unsigned __int64 v4; // r9
  __int64 v5; // rdx

  result = (_BYTE *)(a1 + 20);
  v4 = a1 + 4 * (*(unsigned __int8 *)(a1 + 12) >> 4);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  if ( a1 + 20 < v4 )
  {
    while ( *result == 1 )
    {
      v5 = 1LL;
LABEL_4:
      result += v5;
      if ( (unsigned __int64)result >= v4 )
        return result;
    }
    switch ( *result )
    {
      case 0:
        return result;
      case 2:
        if ( v4 - (unsigned __int64)result >= 4 && result[1] == 4 )
        {
          *a2 = result;
          v5 = 4LL;
          goto LABEL_4;
        }
        break;
      case 3:
        if ( v4 - (unsigned __int64)result >= 3 && result[1] == 3 )
        {
          a2[1] = result;
          v5 = 3LL;
          goto LABEL_4;
        }
        break;
      case 4:
        if ( v4 - (unsigned __int64)result >= 2 && result[1] == 2 )
        {
          a2[2] = result;
          v5 = 2LL;
          goto LABEL_4;
        }
        break;
      case 8:
        if ( v4 - (unsigned __int64)result >= 0xA && result[1] == 10 )
        {
          a2[3] = result;
          v5 = 10LL;
          goto LABEL_4;
        }
        break;
      case 0x22:
        if ( v4 - (unsigned __int64)result >= 2 )
        {
          v5 = (unsigned __int8)result[1];
          if ( v5 <= (__int64)(v4 - (_QWORD)result) && ((_BYTE)v5 == 2 || (unsigned __int8)(v5 - 6) <= 0xCu) )
          {
            a2[4] = result;
            goto LABEL_4;
          }
        }
        break;
      default:
        if ( v4 - (unsigned __int64)result >= 2 )
        {
          v5 = (unsigned __int8)result[1];
          if ( (__int64)(v4 - (_QWORD)result) >= v5 && (unsigned __int8)v5 >= 2u )
            goto LABEL_4;
        }
        break;
    }
  }
  return result;
}
