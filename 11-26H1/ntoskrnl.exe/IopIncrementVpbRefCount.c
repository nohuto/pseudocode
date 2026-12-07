/*
 * XREFs of IopIncrementVpbRefCount
 * Callers:
 *     IoCreateStreamFileObjectEx2
 *     IopCheckVpbMounted
 *     IopMountInitializeVpb
 *     IopParseDevice
 *     IopReferenceVerifyVpb
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall IopIncrementVpbRefCount(ULONG_PTR BugCheckParameter2, char a2, __int64 a3, SIZE_T a4)
{
  int v5; // edi
  KIRQL v7; // al
  __int64 v8; // rcx
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  SIZE_T v13; // r9

  if ( a2 )
  {
    v7 = KeAcquireQueuedSpinLock(9uLL);
    v5 = ++*(_DWORD *)(BugCheckParameter2 + 28);
    KeReleaseQueuedSpinLock(9uLL, v7);
  }
  else
  {
    v5 = ++*(_DWORD *)(BugCheckParameter2 + 28);
  }
  if ( v5 <= 0 )
  {
    v8 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v8 )
    {
      IoAddTriageDumpDataBlock(v8, (PVOID)0x150, a3, a4);
      v11 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 8LL);
      if ( v11 )
      {
        IoAddTriageDumpDataBlock(v11, (PVOID)0x150, v9, v10);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 8LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 8LL) + 56LL),
          v12,
          v13);
      }
    }
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 7uLL, *(unsigned int *)(BugCheckParameter2 + 28));
  }
  return (unsigned int)v5;
}
