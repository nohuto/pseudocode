/*
 * XREFs of KiCheckPrcbAffinityEx
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     KiInsertQueueDpc
 *     KiQueueReadyThread
 *     KiSetSystemAffinityThread
 * Callees:
 *     <none>
 */

char __fastcall KiCheckPrcbAffinityEx(struct _KAFFINITY_EX *a1, struct _KPRCB *a2)
{
  __int64 Group; // rax

  Group = a2->Group;
  if ( (unsigned __int16)Group >= a1->Count )
  {
    return 0;
  }
  else
  {
    return (a1->Bitmap[Group] >> a2->GroupIndex) & 1;
  }
}
