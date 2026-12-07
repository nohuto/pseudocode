/*
 * XREFs of SeTokenGetNoChildProcessRestricted
 * Callers:
 *     PspGetNoChildProcessRestrictedPolicy
 *     SeSubProcessToken
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

void SeTokenGetNoChildProcessRestricted(
        PACCESS_TOKEN Token,
        PBOOLEAN Enforced,
        PBOOLEAN UnlessSecure,
        PBOOLEAN AuditOnly)
{
  struct _KTHREAD *CurrentThread; // rax
  int v9; // edi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
  v9 = *((_DWORD *)Token + 50);
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  *Enforced = (v9 & 0x80000) != 0;
  *UnlessSecure = (v9 & 0x100000) != 0;
  *AuditOnly = (v9 & 0x200000) != 0;
}
