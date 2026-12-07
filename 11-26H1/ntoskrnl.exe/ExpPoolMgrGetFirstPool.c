/*
 * XREFs of ExpPoolMgrGetFirstPool
 * Callers:
 *     ExpPoolMgrPhase1Init
 *     ExpPoolMgrRebalanceWorker
 * Callees:
 *     ExpPoolMgrGetNextPoolCommon
 */

_QWORD *__fastcall ExpPoolMgrGetFirstPool(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD *result; // rax
  struct _KLOCK_ENTRIES *v6; // r9

  result = ExpPoolMgrGetNextPoolCommon(a1, 0, 0LL, a4);
  if ( !result )
  {
    return ExpPoolMgrGetNextPoolCommon(a1, 1, 0LL, v6);
  }
  return result;
}
