/*
 * XREFs of MiCloneDiscardVadCommit
 * Callers:
 *     MiCloneAncillaryVadInfo
 *     MiCloneCaptureVadCommit
 *     MiDeletePartialCloneVads
 * Callees:
 *     ExFreePoolWithTag
 */

_QWORD *__fastcall MiCloneDiscardVadCommit(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx

  result = *(_QWORD **)(a1 + 8);
  if ( result )
  {
    do
    {
      v3 = (_QWORD *)*result;
      ExFreePoolWithTag(result, 0);
      result = v3;
    }
    while ( v3 );
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
