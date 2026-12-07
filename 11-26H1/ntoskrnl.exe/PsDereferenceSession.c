/*
 * XREFs of PsDereferenceSession
 * Callers:
 *     MiCleanEmbryonicProcess
 *     MmCleanProcessAddressSpace
 *     PsSessionCreate
 * Callees:
 *     PspDereferenceSessionFinal
 */

void PsDereferenceSession()
{
  _KPROCESS *Process; // rbx

  Process = KeGetCurrentThread()->ApcState.Process;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Process[1].CycleTime, 0xFFFFFFFF) == 1 )
  {
    PspDereferenceSessionFinal();
  }
  _InterlockedAnd((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0xFFFEFFFF);
}
