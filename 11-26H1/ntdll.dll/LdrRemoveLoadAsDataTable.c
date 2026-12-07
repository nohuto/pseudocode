/*
 * XREFs of LdrRemoveLoadAsDataTable
 * Callers:
 *     LdrAddLoadAsDataTable
 *     LdrpResMapFile
 *     LdrResRelease
 * Callees:
 *     _wcsicmp
 *     LdrpInitMuiCrits
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlReAllocateHeap_0
 *     RtlReleaseActivationContext
 */

NTSTATUS LdrRemoveLoadAsDataTable(PVOID DllHandle, PVOID *BaseModule, PSIZE_T FileSize, ULONG Flags)
{
  PVOID v8; // r15
  NTSTATUS v9; // r14d
  unsigned int v10; // edx
  _QWORD *v11; // r8
  bool v12; // zf
  unsigned int i; // edi
  __int64 v14; // rsi
  _ACTIVATION_CONTEXT *v15; // rcx
  __int64 v16; // rax
  _QWORD *Heap_0; // rax
  unsigned int v18; // r13d
  __int64 v19; // r9
  const wchar_t *v20; // rcx
  __int64 v21; // rax
  PVOID *v22; // rax
  __int64 v23; // rcx
  __int64 v25; // [rsp+30h] [rbp-38h]

  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = 0LL;
  v9 = STATUS_ENTRYPOINT_NOT_FOUND;
  LdrpInitMuiCrits((__int64)DllHandle, (__int64)BaseModule);
  RtlEnterCriticalSection(&LoadAsDataCrits);
  v10 = LoadAsDataTableCount;
  if ( !LoadAsDataTableCount )
  {
    goto LABEL_50;
  }
  if ( (Flags & 0xE00) == 0 )
  {
    v11 = LoadAsDataTable;
    goto LABEL_5;
  }
  if ( !BaseModule )
  {
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_50;
  }
  *BaseModule = 0LL;
  v18 = v10;
  v11 = LoadAsDataTable;
  while ( v18 )
  {
    v19 = v18 - 1;
    if ( (Flags & 0x800) != 0 )
    {
      v22 = (PVOID *)&v11[6 * v19];
      if ( v22[3] == DllHandle )
      {
        v8 = *v22;
        break;
      }
LABEL_42:
      --v18;
    }
    else
    {
      if ( (Flags & 0x400) == 0 || (v25 = 48 * v19, (v20 = (const wchar_t *)v11[6 * v19 + 1]) == 0LL) )
      {
        if ( (Flags & 0x200) != 0 && (PVOID)v11[6 * v19] == DllHandle )
        {
          v8 = (PVOID)v11[6 * v19];
          break;
        }
        goto LABEL_42;
      }
      if ( !wcsicmp(v20, (const wchar_t *)DllHandle) )
      {
        v11 = LoadAsDataTable;
        v8 = *(PVOID *)((char *)LoadAsDataTable + v25);
        v10 = LoadAsDataTableCount;
        break;
      }
      --v18;
      v10 = LoadAsDataTableCount;
      v11 = LoadAsDataTable;
    }
  }
  if ( v8 )
  {
    *BaseModule = v8;
  }
  if ( (Flags & 0x200000) != 0 )
  {
    if ( v8 && FileSize )
    {
      v23 = 6LL * (v18 - 1);
      *FileSize = v11[v23 + 2];
      if ( (Flags & 0x40000) != 0 )
      {
        ++LODWORD(v11[v23 + 4]);
      }
      v9 = 0;
    }
  }
  else
  {
    v12 = v8 == 0LL;
    if ( v8 )
    {
      v21 = 6LL * (v18 - 1);
      if ( (int)--LODWORD(v11[v21 + 4]) > 0 )
      {
        v9 = STATUS_RESOURCE_IN_USE;
        goto LABEL_50;
      }
LABEL_5:
      v12 = v8 == 0LL;
    }
    if ( v12 )
    {
      v8 = DllHandle;
    }
    for ( i = v10; i; --i )
    {
      v14 = i - 1;
      if ( (PVOID)v11[6 * v14] == v8 )
      {
        if ( v11[6 * v14 + 1] )
        {
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v11[6 * v14 + 1]);
          v11 = LoadAsDataTable;
          *((_QWORD *)LoadAsDataTable + 6 * v14 + 1) = 0LL;
          v10 = LoadAsDataTableCount;
        }
        v15 = (_ACTIVATION_CONTEXT *)v11[6 * v14 + 5];
        if ( (unsigned __int64)&v15[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          RtlReleaseActivationContext(v15);
          v11 = LoadAsDataTable;
          *((_QWORD *)LoadAsDataTable + 6 * v14 + 5) = 0LL;
          v10 = LoadAsDataTableCount;
        }
        if ( i != v10 )
        {
          *(_OWORD *)&v11[6 * v14] = *(_OWORD *)&v11[6 * v10 - 6];
          *(_OWORD *)&v11[6 * v14 + 2] = *(_OWORD *)&v11[6 * v10 - 4];
          *(_OWORD *)&v11[6 * v14 + 4] = *(_OWORD *)&v11[6 * v10 - 2];
        }
        LoadAsDataTableCount = --v10;
        v16 = (unsigned int)(LoadAsDataTableBlockCount - 32);
        if ( v10 < (unsigned int)v16 )
        {
          Heap_0 = RtlReAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, LoadAsDataTable, 48 * v16);
          v11 = Heap_0;
          if ( !Heap_0 )
          {
            v9 = STATUS_NO_MEMORY;
            break;
          }
          LoadAsDataTable = Heap_0;
          LoadAsDataTableBlockCount -= 32;
          v10 = LoadAsDataTableCount;
        }
        v9 = 0;
      }
    }
  }
LABEL_50:
  RtlLeaveCriticalSection(&LoadAsDataCrits);
  return v9;
}
