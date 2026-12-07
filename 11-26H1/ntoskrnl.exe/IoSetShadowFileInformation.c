/*
 * XREFs of IoSetShadowFileInformation
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateFileObjectExtension
 */

NTSTATUS IoSetShadowFileInformation(PFILE_OBJECT FileObject, PFILE_OBJECT BackingFileObject, PVOID BackingFltInstance)
{
  NTSTATUS result; // eax
  _QWORD *Pool2; // rax
  __int64 *v7; // rcx
  NTSTATUS v8; // ebx
  __int64 *v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  result = IopAllocateFileObjectExtension((__int64)FileObject, &v9, 0);
  if ( result >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'fSoI');
    if ( Pool2 )
    {
      v7 = v9;
      *Pool2 = BackingFileObject;
      Pool2[1] = BackingFltInstance;
      if ( !_InterlockedCompareExchange64(v7 + 10, (signed __int64)Pool2, 0LL) )
      {
        return 0;
      }
      v8 = STATUS_ALREADY_COMMITTED;
      ExFreePoolWithTag(Pool2, 0);
      return v8;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
