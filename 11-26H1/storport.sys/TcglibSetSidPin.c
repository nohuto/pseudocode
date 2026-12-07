/*
 * XREFs of TcglibSetSidPin
 * Callers:
 *     RaidSetTcgSpAuthorityKey
 * Callees:
 *     __security_check_cookie
 *     TcglibEalLogInfo
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpGetTableColumnData
 *     TcglibpSetPin
 */

__int64 __fastcall TcglibSetSidPin(int **a1, volatile __int32 *a2, __int64 a3, int *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  _DWORD *v9; // r9
  int TableColumnData; // eax
  _OWORD v12[2]; // [rsp+40h] [rbp-58h] BYREF
  int v13; // [rsp+60h] [rbp-38h]

  v13 = 0;
  memset(v12, 0, sizeof(v12));
  if ( a4 )
  {
    v7 = TcglibpCheckContext((__int64)a1, (__int64)a2, a3, a3);
    if ( !v7 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 28), 1, 0) == 1 )
      {
        return (unsigned int)-2147483631;
      }
      else
      {
        if ( (v9
           || (TableColumnData = TcglibpGetTableColumnData(a1, v8, 0xB00008402LL, 3u, (__int64)v12 + 4, 32, v12),
               v9 = v12,
               v7 = TableColumnData,
               TableColumnData >= 0))
          && (v7 = TcglibpAuthenticateSession(a1, (__int64)a2, 0x900000006LL, v9), v7 >= 0)
          && (v7 = TcglibpSetPin(a1, (__int64)a2, 0xB00000001LL, a4), v7 >= 0) )
        {
          TcglibEalLogInfo(*a1, "TcglibSetSidPin success", 0, 0, 0LL);
        }
        else
        {
          v7 = TcglibpCheckError(a1, a2, v7);
        }
        _InterlockedExchange(a2 + 7, 0);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v7;
}
