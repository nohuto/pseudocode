/*
 * XREFs of LdrAddLoadAsDataTable
 * Callers:
 *     LdrResSearchResource
 * Callees:
 *     LdrLogNewDataDllLoad
 *     LdrpInitMuiCrits
 *     LdrRemoveLoadAsDataTable
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlReAllocateHeap_0
 */

NTSTATUS LdrAddLoadAsDataTable(
        PVOID DllHandle,
        PCWSTR FilePath,
        SIZE_T FileSize,
        HANDLE FileHandle,
        PACTIVATION_CONTEXT ActCtx)
{
  NTSTATUS v9; // edi
  __int64 v10; // rsi
  PVOID *v11; // rdx
  PVOID v12; // rsi
  __int64 v13; // rax
  size_t v14; // r14
  PVOID v15; // rax
  __int64 v16; // rcx
  PVOID *v17; // rax
  PVOID *Heap_0; // rax

  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = 0;
  LdrpInitMuiCrits((__int64)DllHandle, (__int64)FilePath);
  RtlEnterCriticalSection(&LoadAsDataCrits);
  v10 = 0LL;
  v11 = (PVOID *)LoadAsDataTable;
  while ( (unsigned int)v10 < LoadAsDataTableCount )
  {
    if ( v11[6 * v10] == DllHandle )
    {
      LdrRemoveLoadAsDataTable(DllHandle, 0LL, 0LL, 0);
      v11 = (PVOID *)LoadAsDataTable;
    }
    v10 = (unsigned int)(v10 + 1);
  }
  if ( v11 )
  {
    if ( LoadAsDataTableCount >= (unsigned int)LoadAsDataTableBlockCount )
    {
      Heap_0 = (PVOID *)RtlReAllocateHeap_0(
                          NtCurrentPeb()->ProcessHeap,
                          0,
                          LoadAsDataTable,
                          48LL * (unsigned int)(LoadAsDataTableBlockCount + 32));
      v11 = Heap_0;
      if ( !Heap_0 )
      {
        v9 = STATUS_NO_MEMORY;
        goto LABEL_22;
      }
      LoadAsDataTable = Heap_0;
      LoadAsDataTableBlockCount += 32;
    }
  }
  else
  {
    v17 = (PVOID *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x600uLL);
    v11 = v17;
    if ( !v17 )
    {
      v9 = STATUS_NO_MEMORY;
      goto LABEL_22;
    }
    LoadAsDataTable = v17;
    LoadAsDataTableBlockCount = 32;
  }
  v12 = 0LL;
  if ( !FilePath )
  {
    goto LABEL_15;
  }
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( FilePath[v13] );
  v14 = 2 * v13;
  v15 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 2 * v13 + 2);
  v12 = v15;
  if ( v15 )
  {
    memmove(v15, FilePath, v14);
    v11 = (PVOID *)LoadAsDataTable;
LABEL_15:
    v16 = 6LL * (unsigned int)LoadAsDataTableCount;
    v11[v16] = DllHandle;
    v11[v16 + 1] = v12;
    v11[v16 + 2] = (PVOID)FileSize;
    v11[v16 + 3] = FileHandle;
    LODWORD(v11[v16 + 4]) = 1;
    v11[v16 + 5] = ActCtx;
    ++LoadAsDataTableCount;
    goto LABEL_22;
  }
  v9 = STATUS_NO_MEMORY;
LABEL_22:
  RtlLeaveCriticalSection(&LoadAsDataCrits);
  if ( v9 >= 0 )
  {
    if ( FilePath )
    {
      LdrLogNewDataDllLoad((__int64)DllHandle, FilePath);
    }
  }
  return v9;
}
