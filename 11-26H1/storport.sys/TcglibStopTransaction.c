/*
 * XREFs of TcglibStopTransaction
 * Callers:
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDeassignTcgLockingObject
 *     RaidGetTcgLockingObjectMetadata
 *     RaidSetTcgLockingObject
 *     RaidSetTcgLockingObjectMetadata
 * Callees:
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpTransaction
 */

__int64 __fastcall TcglibStopTransaction(_DWORD **a1, volatile __int32 *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  int v7; // r9d

  result = 3221225987LL;
  if ( (_DWORD)a3 != -1073741309 )
  {
    result = TcglibpCheckContext((__int64)a1, (__int64)a2, a3, (unsigned int)a3);
    if ( (int)result >= 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 28), 1, 0) == 1 )
      {
        return 2147483665LL;
      }
      else
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 32), 0, 1) == 1 )
        {
          result = TcglibpTransaction((__int64)a1, v6, 0, v7 < 0);
          if ( (int)result < 0 )
          {
            result = TcglibpCheckError(a1, a2, result);
          }
        }
        else
        {
          result = 3221225701LL;
        }
        _InterlockedExchange(a2 + 7, 0);
      }
    }
  }
  return result;
}
