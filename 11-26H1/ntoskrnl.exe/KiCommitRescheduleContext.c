/*
 * XREFs of KiCommitRescheduleContext
 * Callers:
 *     KeDelayExecutionThread
 *     KiAdjustCoreIsolationReasonThread
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiHandleDeferredPreemption
 *     KiSatisfyThreadWait
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 */

__int64 __fastcall KiCommitRescheduleContext(
        unsigned __int8 *a1,
        struct _KPRCB *a2,
        char a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned __int8 v4; // si
  char v5; // di
  __int64 i; // rbp
  __int64 result; // rax
  _BYTE *v11; // rcx

  v4 = 0;
  v5 = a3 | 2;
  if ( (WORD2(xmmword_140FC1C10) & 0x400) == 0 )
  {
    v5 = a3;
  }
  for ( i = 0LL; (unsigned int)i < *a1; i = (unsigned int)(i + 1) )
  {
    v4 |= KiCommitRescheduleContextEntry(
            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&a1[32 * i + 16 + 8 * (unsigned int)i],
            a2,
            v5,
            a4);
  }
  result = v4;
  if ( *((_DWORD *)a1 + 2) == 1 )
  {
    v11 = *(_BYTE **)(*((_QWORD *)a1 + 2) + 36632LL);
    if ( ++v11[1] >= *v11 )
    {
      v11[1] = 0;
    }
  }
  return result;
}
