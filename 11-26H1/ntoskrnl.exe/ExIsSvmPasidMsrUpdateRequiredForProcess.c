/*
 * XREFs of ExIsSvmPasidMsrUpdateRequiredForProcess
 * Callers:
 *     ExpAssignPasid
 *     PspRecheckThreadPasidMsrState
 * Callees:
 *     ExIsSvmEnabledForProcess
 *     KeIsEnqueueStoreAndMovDir64BSupported
 */

char __fastcall ExIsSvmPasidMsrUpdateRequiredForProcess(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  LOBYTE(a2) = 0;
  if ( ExIsSvmEnabledForProcess(a1, a2) && KeIsEnqueueStoreAndMovDir64BSupported(v3, v2, v4, v5) )
  {
    LOBYTE(v2) = 1;
  }
  return v2;
}
