/*
 * XREFs of IopFreeCopyObjectsFromDataBuffer
 * Callers:
 *     IopFreeCopyObjectsFromIrp
 *     IopReadFile
 *     NtCopyFileChunk
 * Callees:
 *     ExFreePoolWithTag
 *     IopExceptionCleanupEx
 *     IopFreeIrpExtension
 *     ObfDereferenceObjectWithTag
 */

void __fastcall IopFreeCopyObjectsFromDataBuffer(__int64 a1, char a2, __int64 a3)
{
  void *v4; // rcx
  IRP *v5; // rsi
  ULONG_PTR v6; // rdi

  if ( a2 )
  {
    v5 = *(IRP **)(a1 - 48);
    v6 = *(_QWORD *)(a1 - 32);
    if ( v5 )
    {
      LOBYTE(a3) = 1;
      IopFreeIrpExtension(*(_QWORD *)(a1 - 48), 9LL, a3);
      IopExceptionCleanupEx(v6, v5, v5->UserEvent, 0LL, 0);
      return;
    }
    if ( v6 )
    {
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 - 32), 'tlfD');
    }
  }
  v4 = *(void **)(a1 - 24);
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'tlfD');
  }
  ExFreePoolWithTag((PVOID)(a1 - 80), 0);
}
