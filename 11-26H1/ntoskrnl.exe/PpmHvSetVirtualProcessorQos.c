/*
 * XREFs of PpmHvSetVirtualProcessorQos
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KiCheckForPendingQosUpdate
 *     PoSetProcessorQos
 *     PoSetProcessorQosForBugcheck
 * Callees:
 *     HvlpSetRegister64
 */

void __fastcall PpmHvSetVirtualProcessorQos(struct _KPRCB *a1, int a2)
{
  _DWORD *SchedulerAssist; // rax

  SchedulerAssist = a1->SchedulerAssist;
  if ( SchedulerAssist )
  {
    SchedulerAssist[1] = a2;
    SchedulerAssist[3] = 1;
    HvlpSetRegister64(589851, 0xFFFFFFFEuLL);
  }
}
