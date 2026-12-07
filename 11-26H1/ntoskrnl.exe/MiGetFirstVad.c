/*
 * XREFs of MiGetFirstVad
 * Callers:
 *     MiCommitInitialVadMetadataBits
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiHotPatchProcess
 *     MiLockVadRange
 *     MiMapAllImageScpPages
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiUnlockVadRange
 *     MmCleanProcessAddressSpace
 *     MmOutSwapWorkingSet
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MiGetFirstVad(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rcx
  unsigned __int64 v3; // rdx

  result = *(_QWORD **)(a1 + 1368);
  if ( result )
  {
    do
    {
      v2 = result;
      v3 = (unsigned __int64)result;
      result = (_QWORD *)*result;
    }
    while ( result );
    return (_QWORD *)(v3 & -(__int64)(v2 != 0LL));
  }
  return result;
}
