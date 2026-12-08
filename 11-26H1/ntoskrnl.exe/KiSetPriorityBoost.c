/*
 * XREFs of KiSetPriorityBoost
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiScanSharedReadyThreads
 *     KiVpBackingThreadYieldExecution
 * Callees:
 *     KiSetPriorityThread
 *     KiUpdateThreadPriority
 */

unsigned __int64 __fastcall KiSetPriorityBoost(
        struct _SINGLE_LIST_ENTRY *a1,
        unsigned __int64 a2,
        int a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 result; // rax

  v7 = *(unsigned __int16 *)(a2 + 518);
  if ( (unsigned __int8)((unsigned int)v7 >> 4) < a3 )
  {
    *(_WORD *)(a2 + 518) = v7 ^ (v7 ^ (16 * (char)a3)) & 0xFF0;
  }
  if ( a1 )
  {
    KiSetPriorityThread((struct _KTHREAD *)a2, a1, a3);
  }
  else
  {
    KiUpdateThreadPriority(0LL, v7, a2, a3, 0);
  }
  v8 = *(_QWORD *)(a2 + 32);
  if ( a4 > v8 || (result = a5, v8 - a4 < a5) )
  {
    result = a4 + a5;
    *(_QWORD *)(a2 + 32) = result;
  }
  return result;
}
