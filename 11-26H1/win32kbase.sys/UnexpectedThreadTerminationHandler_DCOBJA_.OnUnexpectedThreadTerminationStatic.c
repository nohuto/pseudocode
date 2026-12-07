/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vAltUnlock@DCOBJA@@QEAAXXZ
 */

void __fastcall UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic(int **a1)
{
  if ( *a1 )
  {
    DCOBJA::vAltUnlock(a1);
    *a1 = 0LL;
  }
}
