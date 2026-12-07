/*
 * XREFs of PsCreateSiloContext
 * Callers:
 *     CmpAllocateSiloContext
 *     ObCreateSiloRootDirectory
 *     PspAssignSiloSystemRootPath
 * Callees:
 *     ObCreateObjectEx
 */

NTSTATUS PsCreateSiloContext(
        PESILO Silo,
        ULONG Size,
        POOL_TYPE PoolType,
        SILO_CONTEXT_CLEANUP_CALLBACK ContextCleanupCallback,
        PVOID *ReturnedSiloContext)
{
  _DWORD *v8; // rdx
  NTSTATUS v9; // r8d
  void *v10; // rdx
  __int64 v11; // rax
  PESILO *v12; // rcx
  __int64 v13; // rax
  PVOID *v14; // rax
  int v16; // [rsp+20h] [rbp-48h]
  char *v17; // [rsp+50h] [rbp-18h] BYREF
  __int16 v18; // [rsp+80h] [rbp+18h] BYREF

  v17 = 0LL;
  if ( PoolType == PagedPool )
  {
    v8 = PsSiloContextPagedType;
  }
  else
  {
    if ( PoolType != NonPagedPoolNx )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v8 = (_DWORD *)PsSiloContextNonPagedType;
  }
  v18 = 256;
  v9 = ObCreateObjectEx(0, v8, 0LL, 0, v16, Size, 0, 0, &v17, &v18);
  if ( v9 >= 0 )
  {
    v10 = v17;
    if ( (*(v17 - 22) & 0x40) != 0 )
    {
      v11 = *(_QWORD *)&v17[-(unsigned __int8)ObpInfoMaskToOffset[*(v17 - 22) & 0x7F] - 48];
      v12 = (PESILO *)(v11 + 32);
      v13 = v11 + 40;
    }
    else
    {
      v12 = 0LL;
      v13 = 8LL;
    }
    *(_QWORD *)v13 = ContextCleanupCallback;
    v14 = ReturnedSiloContext;
    *v12 = Silo;
    *v14 = v10;
  }
  return v9;
}
