/*
 * XREFs of ?ndisQueuePeriodicReceivesTimer@@YAXXZ
 * Callers:
 *     ?ndisPeriodicReceivesWorker@@YAXPEAX@Z
 *     ndisMQueueReceiveNetBufferLists
 * Callees:
 *     <none>
 */

void ndisQueuePeriodicReceivesTimer(void)
{
  LARGE_INTEGER v0; // rdx
  _KDPC *v1; // r8

  if ( !_InterlockedExchange((volatile __int32 *)qword_140123438 + KeGetPcr()->Prcb.Number, 1) )
  {
    v0.QuadPart = -1LL;
    v1 = (_KDPC *)((char *)qword_140123430 + 128 * (unsigned __int64)KeGetPcr()->Prcb.Number + 64);
    if ( DueTime.QuadPart )
    {
      v0 = DueTime;
    }
    KeSetTimer((PKTIMER)qword_140123430 + 2 * (unsigned __int64)KeGetPcr()->Prcb.Number, v0, v1);
  }
}
