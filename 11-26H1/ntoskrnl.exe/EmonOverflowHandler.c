/*
 * XREFs of EmonOverflowHandler
 * Callers:
 *     <none>
 * Callees:
 *     EmonOverflowHandlerInternalV1
 *     EmonOverflowHandlerInternalV2
 */

void __fastcall EmonOverflowHandler(__int64 a1, __int64 a2)
{
  LODWORD(a2) = KeGetPcr()->Prcb.Number;
  if ( (unsigned int)EmonVersion < 2 )
  {
    EmonOverflowHandlerInternalV1(a1, *(_QWORD *)(KiProcessorBlock[a2] + 88));
  }
  else
  {
    EmonOverflowHandlerInternalV2(a1, a2);
  }
}
