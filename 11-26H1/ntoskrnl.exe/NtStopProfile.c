/*
 * XREFs of NtStopProfile
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeStopProfile
 *     KeWaitForSingleObject
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtStopProfile(HANDLE ProfileHandle)
{
  NTSTATUS result; // eax
  ULONG_PTR *v2; // rbp
  NTSTATUS v3; // ebx
  void *v4; // rbx
  struct _MDL *v5; // rdi
  void *v6; // rsi
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  Object = 0LL;
  result = ObReferenceObjectByHandle(
             ProfileHandle,
             1u,
             ExProfileObjectType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
  if ( result >= 0 )
  {
    v2 = (ULONG_PTR *)Object;
    KeWaitForSingleObject(&ExpProfileStateMutex, Executive, 0, 0, 0LL);
    if ( v2[6] )
    {
      KeStopProfile(v2[5]);
      v4 = (void *)v2[6];
      v5 = (struct _MDL *)v2[7];
      v6 = (void *)v2[5];
      --ExpCurrentProfileUsage;
      v2[6] = 0LL;
      KeReleaseMutex(&ExpProfileStateMutex, 0);
      MmUnmapLockedPages(v4, v5);
      MmUnlockPages(v5);
      ExFreePoolWithTag(v6, 0);
      v3 = 0;
    }
    else
    {
      KeReleaseMutex(&ExpProfileStateMutex, 0);
      v3 = STATUS_PROFILING_NOT_STARTED;
    }
    ObfDereferenceObject(v2);
    return v3;
  }
  return result;
}
