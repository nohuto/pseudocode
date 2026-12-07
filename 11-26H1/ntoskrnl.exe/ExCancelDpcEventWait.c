/*
 * XREFs of ExCancelDpcEventWait
 * Callers:
 *     <none>
 * Callees:
 *     ?KiDeregisterObjectWaitBlock@@YAEPEAXPEAU_KWAIT_BLOCK@@@Z
 */

char __fastcall ExCancelDpcEventWait(struct _KWAIT_BLOCK *a1)
{
  return KiDeregisterObjectWaitBlock((volatile signed __int32 *)a1[1].WaitListEntry.Blink, a1);
}
