/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vAltUnlock@DCOBJA@@QEAAXXZ
 */

void __fastcall UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic(DCOBJA *a1)
{
  if ( *(_QWORD *)a1 )
  {
    DCOBJA::vAltUnlock(a1);
    *(_QWORD *)a1 = 0LL;
  }
}
