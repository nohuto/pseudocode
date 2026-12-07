/*
 * XREFs of ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 * Callees:
 *     ?IsPackedQueueRecalc@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct _LIST_ENTRY *__fastcall GetRecalcHeadPtiListEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( IsPackedQueueRecalc(a1, a2, a3, a4) )
  {
    return (struct _LIST_ENTRY *)(W32GetUserSessionState(v5, v4, v6, v7) + 17920);
  }
  else
  {
    return (struct _LIST_ENTRY *)(*((_QWORD *)PtiCurrent() + 61) + 176LL);
  }
}
