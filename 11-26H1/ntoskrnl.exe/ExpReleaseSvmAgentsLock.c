/*
 * XREFs of ExpReleaseSvmAgentsLock
 * Callers:
 *     ExIsSupervisorSvmAsid
 *     ExpAllocateAsid
 *     ExpFreeAsid
 *     ExpSvmDereferenceAsid
 *     ExpSvmReferenceAsid
 *     ExpSvmServicePageFault
 * Callees:
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall ExpReleaseSvmAgentsLock(_KLOCK_QUEUE_HANDLE *a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rdx

  v2 = a2;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(a1);
  if ( (_BYTE)v2 != 15 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = v2;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
    }
    __writecr8(v2);
  }
}
