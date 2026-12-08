/*
 * XREFs of IopQueueWorkItemNotInsertedEpilog
 * Callers:
 *     IoQueueWorkItem2
 *     IoQueueWorkItemToNode
 *     IoTryQueueWorkItem
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall IopQueueWorkItemNotInsertedEpilog(PIO_WORKITEM a1)
{
  LONG_PTR result; // rax
  _ETHREAD *WorkOnBehalfThread; // rcx

  a1->InsertTime = 0LL;
  result = ObfDereferenceObjectWithTag(a1->IoObject, 'tlfD');
  WorkOnBehalfThread = a1->WorkOnBehalfThread;
  if ( WorkOnBehalfThread )
  {
    result = ObfDereferenceObjectWithTag(WorkOnBehalfThread, 'tlfD');
    a1->WorkOnBehalfThread = 0LL;
  }
  return result;
}
