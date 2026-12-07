/*
 * XREFs of IopQueueWorkItemNotInsertedEpilog
 * Callers:
 *     IoQueueWorkItem2
 *     IoQueueWorkItemToNode
 *     IoTryQueueWorkItem
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall IopQueueWorkItemNotInsertedEpilog(__int64 a1)
{
  LONG_PTR result; // rax
  void *v3; // rcx

  *(_QWORD *)(a1 + 88) = 0LL;
  result = ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 40), 'tlfD');
  v3 = *(void **)(a1 + 56);
  if ( v3 )
  {
    result = ObfDereferenceObjectWithTag(v3, 'tlfD');
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}
