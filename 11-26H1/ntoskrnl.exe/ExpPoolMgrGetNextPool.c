/*
 * XREFs of ExpPoolMgrGetNextPool
 * Callers:
 *     ExpPoolMgrPhase1Init
 *     ExpPoolMgrRebalanceWorker
 * Callees:
 *     ExpPoolMgrGetNextPoolCommon
 */

_QWORD *__fastcall ExpPoolMgrGetNextPool(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int8 v4; // bl
  _QWORD *result; // rax
  struct _KLOCK_ENTRIES *v7; // r9

  v4 = *(_BYTE *)(a2 + 9);
  result = ExpPoolMgrGetNextPoolCommon(a1, v4, (_EX_RUNDOWN_REF *)a2, a4);
  if ( !result && !v4 )
  {
    return ExpPoolMgrGetNextPoolCommon(a1, 1, 0LL, v7);
  }
  return result;
}
