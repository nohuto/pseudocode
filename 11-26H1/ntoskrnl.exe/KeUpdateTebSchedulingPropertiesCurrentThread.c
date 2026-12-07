/*
 * XREFs of KeUpdateTebSchedulingPropertiesCurrentThread
 * Callers:
 *     PspUserThreadStartup
 * Callees:
 *     KeLeaveCriticalRegion
 *     KiUpdateTebSchedulingPropertiesCurrentThread
 */

void __fastcall KeUpdateTebSchedulingPropertiesCurrentThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KiUpdateTebSchedulingPropertiesCurrentThread(a1);
  KeLeaveCriticalRegion();
}
