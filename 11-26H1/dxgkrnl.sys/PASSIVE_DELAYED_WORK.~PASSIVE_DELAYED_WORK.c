/*
 * XREFs of ??1PASSIVE_DELAYED_WORK@@QEAA@XZ
 * Callers:
 *     ??1RAPID_HPD_MANAGER_2@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall PASSIVE_DELAYED_WORK::~PASSIVE_DELAYED_WORK(_KTIMER *this)
{
  _IO_WORKITEM *v2; // rcx

  KeCancelTimer(this);
  _InterlockedExchange((volatile __int32 *)&this[2].Period, 1);
  KeFlushQueuedDpcs();
  KeWaitForSingleObject(&this[2].TimerListEntry, Executive, 0, 0, 0LL);
  v2 = *(_IO_WORKITEM **)&this[2].Header.Lock;
  if ( v2 )
  {
    IoFreeWorkItem(v2);
    *(_QWORD *)&this[2].Header.Lock = 0LL;
  }
}
