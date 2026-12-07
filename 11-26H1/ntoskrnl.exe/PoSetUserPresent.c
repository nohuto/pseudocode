/*
 * XREFs of PoSetUserPresent
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     EtwTraceKernelEvent
 *     PopAcquirePolicyLock
 *     PopDiagTraceSetSystemState
 *     PopReleasePolicyLock
 *     PopUserPresentSet
 */

void __fastcall PoSetUserPresent(int a1)
{
  char v2; // bl
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    PopAcquirePolicyLock();
    v2 = 1;
  }
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    v3[0] = 0LL;
    v3[1] = 0LL;
    EtwTraceKernelEvent((__int64)v3, 1u, 0x80008000, 4673, 0x501802u);
  }
  PopDiagTraceSetSystemState(4, a1);
  PopUserPresentSet(a1);
  if ( v2 )
  {
    PopReleasePolicyLock();
  }
}
