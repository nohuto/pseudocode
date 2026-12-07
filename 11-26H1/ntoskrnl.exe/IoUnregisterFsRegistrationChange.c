/*
 * XREFs of IoUnregisterFsRegistrationChange
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 */

void __stdcall IoUnregisterFsRegistrationChange(
        PDRIVER_OBJECT DriverObject,
        PDRIVER_FS_NOTIFICATION DriverNotificationRoutine)
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID *i; // rcx
  PVOID *v6; // rax
  PVOID **v7; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&IopDatabaseResource, 1u);
  for ( i = (PVOID *)IopFsNotifyChangeQueueHead; i != &IopFsNotifyChangeQueueHead; i = (PVOID *)*i )
  {
    if ( i[2] == DriverObject && i[3] == DriverNotificationRoutine )
    {
      v6 = (PVOID *)*i;
      if ( *((PVOID **)*i + 1) != i || (v7 = (PVOID **)i[1], *v7 != i) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      v6[1] = v7;
      ExFreePoolWithTag(i, 0);
      break;
    }
  }
  ExReleaseResourceLite(&IopDatabaseResource);
  KeLeaveCriticalRegion();
  ObfDereferenceObject(DriverObject);
}
