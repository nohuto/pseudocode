/*
 * XREFs of IopCleanupFileObjectIosbRange
 * Callers:
 *     IopCleanupProcessResources
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IoFreeMdl
 *     KeReleaseGuardedMutex
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     ObfDereferenceObjectWithTag
 *     RtlDeleteElementGenericTableAvl
 *     RtlLookupElementGenericTableAvl
 */

void __fastcall IopCleanupFileObjectIosbRange(__int64 a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  void *i; // rbx
  void *v5; // rcx
  __int64 v6; // rax
  PVOID Buffer[7]; // [rsp+20h] [rbp-38h] BYREF

  Buffer[1] = 0LL;
  Buffer[0] = *(PVOID *)(a1 + 32);
  v2 = 0LL;
  ObfDereferenceObjectWithTag(Buffer[0], 'pCoI');
  *(_QWORD *)(a1 + 32) = 0LL;
  ExAcquireFastMutex(&IoStatusBlockRangeTableLock);
  v3 = RtlLookupElementGenericTableAvl(&IoStatusBlockRangeTable, Buffer);
  for ( i = (void *)v3[1]; i; i = (void *)*((_QWORD *)i + 5) )
  {
    if ( *(_QWORD *)(a1 + 16) == *((_QWORD *)i + 3) )
    {
      --*(_DWORD *)i;
      break;
    }
    v2 = i;
  }
  if ( !*(_DWORD *)i )
  {
    v5 = (void *)*((_QWORD *)i + 4);
    if ( v5 )
    {
      MmUnmapLockedPages(v5, *((PMDL *)i + 3));
    }
    MmUnlockPages(*((PMDL *)i + 3));
    IoFreeMdl(*((PMDL *)i + 3));
    v6 = *((_QWORD *)i + 5);
    if ( v2 )
    {
      v2[5] = v6;
    }
    else
    {
      v3[1] = v6;
    }
    ExFreePoolWithTag(i, 0);
    if ( !v3[1] )
    {
      RtlDeleteElementGenericTableAvl(&IoStatusBlockRangeTable, Buffer);
    }
  }
  KeReleaseGuardedMutex(&IoStatusBlockRangeTableLock);
}
