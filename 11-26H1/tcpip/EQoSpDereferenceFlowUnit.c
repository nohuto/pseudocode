/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1400DE7E8
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x140152AFC (EQoSUpdateQoSProfile.c)
 *     EQoSCleanupQoSProfile @ 0x140185030 (EQoSCleanupQoSProfile.c)
 * Callees:
 *     EQoSDeleteQoSFlow @ 0x140184C04 (EQoSDeleteQoSFlow.c)
 */

void __fastcall EQoSpDereferenceFlowUnit(PVOID Entry)
{
  __int64 v2; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 4, 0xFFFFFFFF) == 1 )
  {
    v2 = *((_QWORD *)Entry + 4);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      EQoSDeleteQoSFlow(v2);
    ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, Entry);
  }
}
