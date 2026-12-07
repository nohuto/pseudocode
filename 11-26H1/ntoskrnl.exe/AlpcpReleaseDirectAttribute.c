/*
 * XREFs of AlpcpReleaseDirectAttribute
 * Callers:
 *     AlpcMessageCleanupProcedure
 *     AlpcpCompleteDispatchMessage
 *     AlpcpReleaseAttributes
 *     AlpcpReleaseMessageAttributesOnCancel
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall AlpcpReleaseDirectAttribute(__int64 a1)
{
  LONG_PTR result; // rax

  if ( (a1 & 2) != 0 )
  {
    return ObfDereferenceObjectWithTag((PVOID)(a1 & 0xFFFFFFFFFFFFFFFCuLL), 'tlfD');
  }
  return result;
}
