/*
 * XREFs of ?ExpLookasideMgrTimerCallback@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpLookasideMgrQueueWorkers@@YAXPEAU_EXP_LOOKASIDE_MGR@@@Z
 */

void __fastcall ExpLookasideMgrTimerCallback(struct _EX_TIMER *a1, struct _EXP_LOOKASIDE_MGR *a2)
{
  ExpLookasideMgrQueueWorkers(a2);
}
