/*
 * XREFs of SeTokenGetRedirectionTrustPolicy
 * Callers:
 *     IoCheckRedirectionTrustLevel
 *     IoCheckRedirectionTrustLevel2
 *     PspGetRedirectionTrustPolicy
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void SeTokenGetRedirectionTrustPolicy(PACCESS_TOKEN Token, PBOOLEAN Enforced, PBOOLEAN AuditOnly)
{
  struct _KTHREAD *CurrentThread; // rax
  int v7; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
  v7 = *((_DWORD *)Token + 50);
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegion();
  *Enforced = (v7 & 0x400000) != 0;
  *AuditOnly = (v7 & 0x800000) != 0;
}
