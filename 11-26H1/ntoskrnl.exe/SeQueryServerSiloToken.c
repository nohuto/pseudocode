/*
 * XREFs of SeQueryServerSiloToken
 * Callers:
 *     NtCreateUserProcess
 *     SepCreateClientSecurityEx
 *     SepUpdateSiloInClientSecurity
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PsGetSiloBySessionId
 */

NTSTATUS SeQueryServerSiloToken(PACCESS_TOKEN Token, PESILO *pServerSilo)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v5; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
  v5 = *((_DWORD *)Token + 30);
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegion();
  return PsGetSiloBySessionId(v5, pServerSilo);
}
