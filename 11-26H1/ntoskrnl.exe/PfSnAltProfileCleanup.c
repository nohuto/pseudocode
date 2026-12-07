/*
 * XREFs of PfSnAltProfileCleanup
 * Callers:
 *     PfProcessExitNotification
 *     PfSnSetAltPrefetchParam
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PfSnAltProfileCleanup(__int64 a1)
{
  void *v1; // rcx
  LONG_PTR result; // rax

  v1 = *(void **)(a1 + 48);
  if ( v1 )
  {
    return ObfDereferenceObjectWithTag(v1, 'sWfP');
  }
  return result;
}
