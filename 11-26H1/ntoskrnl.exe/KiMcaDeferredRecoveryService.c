/*
 * XREFs of KiMcaDeferredRecoveryService
 * Callers:
 *     KiScanQueues
 *     KiSchedulerDpc
 * Callees:
 *     <none>
 */

void __noreturn KiMcaDeferredRecoveryService()
{
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]

  retaddr = 0LL;
  JUMPOUT(0x14055A7C0LL);
}
