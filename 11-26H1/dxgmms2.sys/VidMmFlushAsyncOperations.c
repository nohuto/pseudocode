/*
 * XREFs of VidMmFlushAsyncOperations
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall VidMmFlushAsyncOperations(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 44904), Executive, 0, 0, 0LL);
}
