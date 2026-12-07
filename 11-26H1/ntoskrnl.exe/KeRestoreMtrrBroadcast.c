/*
 * XREFs of KeRestoreMtrrBroadcast
 * Callers:
 *     KiInitializeDynamicProcessorDpc
 *     KiInitializeMTRR
 *     PnprWakeProcessors
 * Callees:
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 */

ULONG_PTR KeRestoreMtrrBroadcast()
{
  ULONG_PTR result; // rax
  ULONG_PTR Context[2]; // [rsp+20h] [rbp-28h] BYREF
  void *v2; // [rsp+30h] [rbp-18h]

  result = 0LL;
  *(_OWORD *)Context = 0LL;
  v2 = 0LL;
  if ( byte_140F16230 )
  {
    LODWORD(Context[0]) = 0;
    HIDWORD(Context[0]) = KeQueryActiveProcessorCountEx(0xFFFFu) - 1;
    LODWORD(Context[1]) = 0;
    v2 = &KiTargetPhase;
    return KeIpiGenericCall(KiLoadMTRRTarget, (ULONG_PTR)Context);
  }
  return result;
}
