/*
 * XREFs of ?Disarm@NdisWatchdogState@@QEAAXXZ
 * Callers:
 *     ??1NdisWatchdogState@@QEAA@XZ
 *     ?ndisDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 * Callees:
 *     ?CancelTimer@NdisWatchdogState@@QEAA_NXZ
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 */

void __fastcall NdisWatchdogState::Disarm(_KEVENT *this)
{
  if ( !KeReadStateEvent(this + 7) && !NdisWatchdogState::CancelTimer((NdisWatchdogState *)this) )
  {
    ndisWaitForKernelObject(&this[7]);
  }
}
