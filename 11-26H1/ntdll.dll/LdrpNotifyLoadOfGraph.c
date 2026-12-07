/*
 * XREFs of LdrpNotifyLoadOfGraph
 * Callers:
 *     LdrpNotifyLoadOfGraph
 *     LdrpPrepareModuleForExecution
 * Callees:
 *     LdrpNotifyLoadOfGraph
 *     LdrpSendPostSnapNotifications
 */

__int64 __fastcall LdrpNotifyLoadOfGraph(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 result; // rax
  _QWORD *v4; // rdi
  int v5; // edx

  v1 = *(_QWORD **)(a1 + 40);
  if ( !v1 )
  {
LABEL_2:
    *(_DWORD *)(a1 + 56) = 7;
    result = LdrpSendPostSnapNotifications(a1);
    if ( (int)result < 0 )
    {
      *(_DWORD *)(a1 + 56) = 6;
    }
    return result;
  }
  v4 = *(_QWORD **)(a1 + 40);
  while ( 1 )
  {
    v4 = (_QWORD *)*v4;
    v5 = *(_DWORD *)(v4[1] + 56LL);
    if ( v5 == 6 )
    {
      result = LdrpNotifyLoadOfGraph();
      if ( (int)result < 0 )
      {
        return result;
      }
      goto LABEL_10;
    }
    if ( v5 < 7 )
    {
      break;
    }
LABEL_10:
    if ( v4 == v1 )
    {
      goto LABEL_2;
    }
  }
  result = 3221225794LL;
  if ( v5 != -4 )
  {
    return 3221225701LL;
  }
  return result;
}
