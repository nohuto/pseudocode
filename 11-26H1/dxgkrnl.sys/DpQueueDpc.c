/*
 * XREFs of DpQueueDpc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall DpQueueDpc(__int64 a1)
{
  __int64 v1; // rcx
  char v2; // bl

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    if ( v1 && *(_DWORD *)(v1 + 16) == 1953656900 && (unsigned int)(*(_DWORD *)(v1 + 20) - 2) <= 1 )
    {
      return KeInsertQueueDpc((PRKDPC)(v1 + 1408), 0LL, 0LL);
    }
    else
    {
      v2 = 0;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 2647;
    }
  }
  else
  {
    v2 = 0;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2634;
  }
  return v2;
}
