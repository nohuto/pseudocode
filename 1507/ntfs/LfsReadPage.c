/*
 * XREFs of LfsReadPage @ 0x1C01E522C
 * Callers:
 *     LfsWrite @ 0x1C00C0530 (LfsWrite.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LfsReadPage(__int64 a1, LARGE_INTEGER *a2, PMDL *a3, _QWORD *a4)
{
  PVOID PoolWithTag; // rax
  struct _MDL *Mdl; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  KeInitializeEvent(&Event, NotificationEvent, 0);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(a1 + 40), 0x5373664Cu);
  *a4 = PoolWithTag;
  Mdl = IoAllocateMdl(PoolWithTag, *(_DWORD *)(a1 + 40), 0, 0, 0LL);
  *a3 = Mdl;
  if ( !Mdl )
    ExRaiseStatus(-1073741670);
  MmBuildMdlForNonPagedPool(Mdl);
  result = IoPageRead(*(PFILE_OBJECT *)(a1 + 24), *a3, a2, &Event, &IoStatusBlock);
  if ( result == 259 )
    return KeWaitForSingleObject(&Event, WrPageIn, 0, 0, 0LL);
  return result;
}
