/*
 * XREFs of TcglibGetMsid
 * Callers:
 *     RaidFillTcgAuthKey
 * Callees:
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpGetTableColumnData
 */

__int64 __fastcall TcglibGetMsid(int **a1, volatile __int32 *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  _DWORD *v7; // r9

  if ( !a3 )
  {
    return 3221225485LL;
  }
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_DWORD *)(a3 + 32) = 0;
  result = TcglibpCheckContext((__int64)a1, (__int64)a2, a3, a3);
  if ( (int)result >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 28), 1, 0) == 1 )
    {
      return 2147483665LL;
    }
    else
    {
      result = TcglibpGetTableColumnData(a1, v6, 0xB00008402LL, 3u, (__int64)(v7 + 1), 32, v7);
      if ( (int)result < 0 )
      {
        result = TcglibpCheckError(a1, a2, result);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  return result;
}
