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
        unsigned __int64 *a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  unsigned int v7; // edx
  unsigned __int64 v8; // rcx
  unsigned __int64 result; // rax

  v7 = *(unsigned __int16 *)(a2 + 518);
  if ( (unsigned __int8)(v7 >> 4) < (int)a3 )
  {
    *(_WORD *)(a2 + 518) = v7 ^ (v7 ^ (16 * (char)a3)) & 0xFF0;
  }
  if ( a1 )
  {
    KiSetPriorityThread(a2, a1, a3);
  }
  else
  {
    KiUpdateThreadPriority(0, v7, a2, (_DWORD)a3, 0);
  }
  v8 = *(_QWORD *)(a2 + 32);
  if ( a4 > v8 || (result = a5, v8 - a4 < a5) )
  {
    result = a4 + a5;
    *(_QWORD *)(a2 + 32) = result;
  }
  return result;
}
