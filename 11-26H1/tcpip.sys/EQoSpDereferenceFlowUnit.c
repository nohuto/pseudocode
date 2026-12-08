/*
 * XREFs of EQoSpDereferenceFlowUnit
 * Callers:
 *     EQoSCleanupQoSProfile
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSUpdateQoSProfile
 * Callees:
 *     EQoSDeleteQoSFlow
 */

void __fastcall EQoSpDereferenceFlowUnit(PVOID Entry)
{
  __int64 v2; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 4, 0xFFFFFFFF) == 1 )
  {
    v2 = *((_QWORD *)Entry + 4);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      EQoSDeleteQoSFlow(v2);
    }
    ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, Entry);
  }
}
