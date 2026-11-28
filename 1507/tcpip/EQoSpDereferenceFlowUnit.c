/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C00AA6D0
 * Callers:
 *     EQoSCleanupQoSProfile @ 0x1C00AA674 (EQoSCleanupQoSProfile.c)
 *     EQoSUpdateQoSProfile @ 0x1C0152E0C (EQoSUpdateQoSProfile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00AA710 (ExFreeToNPagedLookasideList.c)
 *     EQoSDeleteQoSFlow @ 0x1C00AA74C (EQoSDeleteQoSFlow.c)
 */

void __fastcall EQoSpDereferenceFlowUnit(PVOID Entry)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 4, 0xFFFFFFFF) == 1 )
  {
    if ( (unsigned __int64)(*((_QWORD *)Entry + 4) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      EQoSDeleteQoSFlow();
    ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, Entry);
  }
}
