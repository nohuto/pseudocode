/*
 * XREFs of IoEnumerateRegisteredFiltersList
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopGetFsRegistrationInProgress
 *     KeLeaveCriticalRegion
 *     PsReferenceSiloContext
 */

NTSTATUS __stdcall IoEnumerateRegisteredFiltersList(
        PDRIVER_OBJECT *DriverObjectList,
        ULONG DriverObjectListSize,
        PULONG ActualNumberDriverObjects)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS i; // edi
  PVOID *v8; // rcx
  ULONG v9; // eax
  ULONG v10; // esi
  PVOID *v11; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !ExAcquireResourceExclusiveLite(&IopDatabaseResource, 0) )
  {
    if ( IopGetFsRegistrationInProgress() )
    {
      i = STATUS_RETRY;
      goto LABEL_12;
    }
    ExAcquireResourceExclusiveLite(&IopDatabaseResource, 1u);
  }
  v8 = (PVOID *)IopFsNotifyChangeQueueHead;
  v9 = 0;
  v10 = DriverObjectListSize >> 3;
  while ( v8 != &IopFsNotifyChangeQueueHead )
  {
    v8 = (PVOID *)*v8;
    ++v9;
  }
  *ActualNumberDriverObjects = v9;
  v11 = (PVOID *)IopFsNotifyChangeQueueHead;
  for ( i = v10 < v9 ? 0xC0000023 : 0; v10; --v10 )
  {
    if ( v11 == &IopFsNotifyChangeQueueHead )
    {
      break;
    }
    PsReferenceSiloContext(v11[2]);
    *DriverObjectList++ = (PDRIVER_OBJECT)v11[2];
    v11 = (PVOID *)*v11;
  }
  ExReleaseResourceLite(&IopDatabaseResource);
LABEL_12:
  KeLeaveCriticalRegion();
  return i;
}
