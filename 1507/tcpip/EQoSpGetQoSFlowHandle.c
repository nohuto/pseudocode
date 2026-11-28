/*
 * XREFs of EQoSpGetQoSFlowHandle @ 0x1C00AB5B0
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AADB8 (EQoSGetQoSProfileFlowHandle.c)
 * Callees:
 *     EQoSReferenceQoSFlow @ 0x1C00AA804 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall EQoSpGetQoSFlowHandle(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 32);
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    EQoSReferenceQoSFlow(v1);
  return v1;
}
