/*
 * XREFs of IoFreeKsrPersistentMemory
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     MmUnmapLockedPages
 */

NTSTATUS IoFreeKsrPersistentMemory(PVOID DataHandle)
{
  __int64 v1; // r8
  struct _MDL *v3; // rdx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  v3 = (struct _MDL *)*((_QWORD *)DataHandle + 1);
  if ( v3 )
  {
    v4 = (void *)*((_QWORD *)DataHandle + 5);
    if ( v4 )
    {
      MmUnmapLockedPages(v4, v3);
    }
  }
  LOBYTE(v1) = 1;
  KsrFreePersistedMemoryBlock((__int64)DataHandle + 16, *((_QWORD *)DataHandle + 4), v1);
  v5 = (void *)*((_QWORD *)DataHandle + 1);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'apnP');
  }
  v6 = (void *)*((_QWORD *)DataHandle + 6);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'apnP');
  }
  ExFreePoolWithTag(DataHandle, 'apnP');
  return 0;
}
