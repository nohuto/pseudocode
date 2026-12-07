/*
 * XREFs of IoInitializeCrashDump
 * Callers:
 *     IopInitCrashDumpDuringSysInit
 *     MiCreatePagingFile
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopInitDumpCapsuleSupport
 *     IopInitializeCrashDump
 *     IopRemoveDumpCapsuleSupport
 *     KiLeaveCriticalRegionUnsafe
 */

char __fastcall IoInitializeCrashDump(__int64 Handle, UNICODE_STRING *a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  char v5; // di
  UNICODE_STRING v7; // [rsp+20h] [rbp-18h] BYREF

  if ( ForceDumpDisabled || !AllowCrashDump )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&IopCrashDumpLock, 1u);
  v7 = *a2;
  v5 = IopInitializeCrashDump(Handle, &v7);
  if ( v5 )
  {
    IopRemoveDumpCapsuleSupport();
  }
  else if ( CapsuleDumpAllowed )
  {
    IopInitDumpCapsuleSupport();
  }
  ExReleaseResourceLite(&IopCrashDumpLock);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return v5;
}
