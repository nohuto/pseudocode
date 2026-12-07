/*
 * XREFs of PoRequestShutdownEvent
 * Callers:
 *     <none>
 * Callees:
 *     PopRequestShutdownWait
 */

NTSTATUS __stdcall PoRequestShutdownEvent(PVOID *Event)
{
  NTSTATUS result; // eax

  if ( Event )
  {
    *Event = 0LL;
  }
  result = PopRequestShutdownWait(KeGetCurrentThread());
  if ( result >= 0 )
  {
    if ( Event )
    {
      *Event = &PopShutdownEvent;
    }
    return 0;
  }
  return result;
}
