/*
 * XREFs of SeImpersonateClientEx
 * Callers:
 *     EtwpDelayCreate
 *     NtAlpcImpersonateClientOfPort
 *     NtImpersonateThread
 *     SeImpersonateClient
 * Callees:
 *     PsImpersonateClient
 */

NTSTATUS __stdcall SeImpersonateClientEx(PSECURITY_CLIENT_CONTEXT ClientContext, PETHREAD ServerThread)
{
  __int64 v3; // rdx

  v3 = 25LL;
  if ( !ClientContext->DirectlyAccessClientToken )
  {
    v3 = 9LL;
  }
  if ( !ServerThread )
  {
    ServerThread = KeGetCurrentThread();
  }
  return PsImpersonateClient(
           ServerThread,
           ClientContext->ClientToken,
           1u,
           *((_BYTE *)&ClientContext->SecurityQos.Length + v3),
           ClientContext->SecurityQos.ImpersonationLevel);
}
