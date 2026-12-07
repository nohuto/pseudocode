/*
 * XREFs of LdrpDestroyNode
 * Callers:
 *     LdrpCondenseGraphRecurse
 *     LdrpDereferenceModule
 *     LdrpFindOrPrepareLoadingModule
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL __fastcall LdrpDestroyNode(_QWORD *BaseAddress)
{
  _QWORD *v1; // rax
  _QWORD *v4; // rbx

  v1 = (_QWORD *)BaseAddress[2];
  if ( v1 )
  {
    do
    {
      v4 = (_QWORD *)*v1;
      RtlFreeHeap_0(LdrpHeap, 0, v1);
      v1 = v4;
    }
    while ( v4 );
  }
  return RtlFreeHeap_0(LdrpHeap, 0, BaseAddress);
}
