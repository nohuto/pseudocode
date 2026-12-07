/*
 * XREFs of KiWobQosResponseRequired
 * Callers:
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     KiComputeThreadQos
 *     KiDeferredReadySingleThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 *     KiUpdateThreadPriority
 * Callees:
 *     <none>
 */

bool __fastcall KiWobQosResponseRequired(int a1, int a2)
{
  bool result; // al
  unsigned __int8 v3; // r8
  unsigned __int8 v4; // cl
  int v5; // [rsp+18h] [rbp+18h]
  __int16 v6; // [rsp+1Ch] [rbp+1Ch]
  char v7; // [rsp+1Eh] [rbp+1Eh]

  v5 = -16645372;
  v6 = 5;
  v7 = 1;
  result = 0;
  if ( a1 != a2 )
  {
    v3 = *((_BYTE *)&v5 + a1);
    if ( v3 == 0xFF )
    {
      return 1;
    }
    v4 = *((_BYTE *)&v5 + a2);
    if ( v3 > v4 || v4 == 0xFF )
    {
      return 1;
    }
  }
  return result;
}
