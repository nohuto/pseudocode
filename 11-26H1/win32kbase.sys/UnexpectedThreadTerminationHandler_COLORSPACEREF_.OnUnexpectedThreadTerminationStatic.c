/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VCOLORSPACEREF@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     HmgDecrementShareReferenceCount
 */

void __fastcall UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic(__int64 a1)
{
  __int64 SessionState; // rax

  if ( *(_QWORD *)(a1 + 32) )
  {
    SessionState = W32GetSessionState(a1);
    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), *(int **)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}
