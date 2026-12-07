/*
 * XREFs of PerfLogExecutiveResourceSetOwnerPointer
 * Callers:
 *     ExpSetResourceOwnerPointerEx
 * Callees:
 *     EtwpGetTrackingLockSlotForThread
 *     EtwTraceKernelEvent
 */

struct _KTHREAD *__fastcall PerfLogExecutiveResourceSetOwnerPointer(unsigned int a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rdi
  struct _KTHREAD *result; // rax
  _QWORD v6[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v7; // [rsp+40h] [rbp-30h] BYREF
  __int128 v8; // [rsp+50h] [rbp-20h]
  __int128 v9; // [rsp+60h] [rbp-10h]

  v6[1] = 48LL;
  v8 = 0LL;
  v9 = 0LL;
  v7 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
  *((_QWORD *)&v9 + 1) = a1;
  *(_QWORD *)&v9 = a2;
  v7 = 0uLL;
  DWORD2(v8) = 0;
  *(_QWORD *)&v8 = 0LL;
  HIDWORD(v8) = KeGetCurrentThread()[1].CurrentRunTime;
  v6[0] = &v7;
  EtwTraceKernelEvent((__int64)v6, 1u, 0x20020000u, 1323, 0x1601802u);
  result = KeGetCurrentThread();
  if ( result[1].WaitBlock[0].Object )
  {
    result = (struct _KTHREAD *)EtwpGetTrackingLockSlotForThread(a2, a1 & 0xFFFF0000);
    if ( result )
    {
      if ( LODWORD(result->QuantumTarget) )
      {
        ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
        result->Header.WaitListHead.Blink = 0LL;
        *(void **)((char *)&result->SListFaultAddress + 4) = 0LL;
        HIDWORD(result->QuantumTarget) = 0;
        *(_QWORD *)&result->Header.Lock = 0LL;
        result->Header.WaitListHead.Flink = 0LL;
        LODWORD(result->SListFaultAddress) = 0;
        HIDWORD(result->InitialStack) = 0;
      }
      else
      {
        HIDWORD(result->SListFaultAddress) = 0;
      }
    }
  }
  return result;
}
