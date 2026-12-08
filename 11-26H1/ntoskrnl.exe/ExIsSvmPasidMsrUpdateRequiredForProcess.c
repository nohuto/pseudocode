/*
 * XREFs of ExIsSvmPasidMsrUpdateRequiredForProcess
 * Callers:
 *     ExpAssignPasid
 *     PspRecheckThreadPasidMsrState
 * Callees:
 *     ExIsSvmEnabledForProcess
 *     KeIsEnqueueStoreAndMovDir64BSupported
 */

char __fastcall ExIsSvmPasidMsrUpdateRequiredForProcess(__int64 a1)
{
  char v1; // dl

  if ( ExIsSvmEnabledForProcess(a1) && KeIsEnqueueStoreAndMovDir64BSupported() )
  {
    return 1;
  }
  return v1;
}
