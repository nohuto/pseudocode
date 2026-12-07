/*
 * XREFs of KeFindFirstSetRightGroupAffinity
 * Callers:
 *     HalpIommuConfigureInterrupt
 *     HalpTimerConfigureInterrupt
 *     KiCallInterruptServiceRoutine
 *     KiGetNextClockOwner
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiEvaluateProcessor
 *     MiEvaluateProcessorGroups
 *     MiFindProcessorsForMemoryOnlyNode
 *     MiInitializeZeroEngineCurrentPassDpcAffinity
 *     MiInitializeZeroingDomains
 *     MiWakeOnlyParticipatingProcessorsFromAssignedNode
 *     PpmRegisterPerfStates
 * Callees:
 *     <none>
 */

__int64 __fastcall KeFindFirstSetRightGroupAffinity(unsigned __int64 *a1)
{
  unsigned __int64 *v1; // rdx

  v1 = a1;
  if ( !*a1 )
  {
    return 0xFFFFFFFFLL;
  }
  _BitScanForward64((unsigned __int64 *)&a1, *a1);
  return *((unsigned int *)qword_140F27D28 + 64 * *((unsigned __int16 *)v1 + 4) + (int)a1);
}
