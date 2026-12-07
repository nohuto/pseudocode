/*
 * XREFs of ?Wait@CPlatformSingleWaiterSignal@NSInstrumentation@@QEAAXXZ
 * Callers:
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::CPlatformSingleWaiterSignal::Wait(
        NSInstrumentation::CPlatformSingleWaiterSignal *this)
{
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  *(_QWORD *)this = &Event;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 2, -1, 0) != 1 )
  {
    KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
  }
}
