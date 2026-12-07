/*
 * XREFs of ?CleanupRoutine@?$HmgShareLockResult@VSURFACE@@@@QEAAXXZ
 * Callers:
 *     ??1?$HmgShareLockResult@VSURFACE@@@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@V?$HmgShareLockResult@VSURFACE@@@@@@SAXPEAX@Z
 * Callees:
 *     HmgDecrementShareReferenceCount
 */

void __fastcall HmgShareLockResult<SURFACE>::CleanupRoutine(int **a1)
{
  int *v1; // rdi
  __int64 SessionState; // rax

  v1 = *a1;
  if ( *a1 )
  {
    SessionState = W32GetSessionState(a1);
    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v1);
    *a1 = 0LL;
  }
}
