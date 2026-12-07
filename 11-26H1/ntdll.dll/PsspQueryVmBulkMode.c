/*
 * XREFs of PsspQueryVmBulkMode
 * Callers:
 *     <none>
 * Callees:
 *     NtPssCaptureVaSpaceBulk
 *     ZwQueryVirtualMemory
 */

int __fastcall PsspQueryVmBulkMode(
        __int64 a1,
        unsigned __int64 a2,
        MEMORY_INFORMATION_CLASS a3,
        _OWORD *a4,
        SIZE_T MemoryInformationLength,
        PSIZE_T a6)
{
  _OWORD *v6; // rbx
  int result; // eax
  _DWORD *v10; // rcx
  void *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  ULONG_PTR *ReturnLength; // [rsp+28h] [rbp-30h]

  v6 = a4;
  if ( a3 )
  {
    return ZwQueryVirtualMemory(*(HANDLE *)a1, (PVOID)a2, a3, a4, MemoryInformationLength, a6);
  }
  if ( MemoryInformationLength < 0x30 )
  {
    return -1073741820;
  }
  v10 = *(_DWORD **)(a1 + 8);
  if ( !a2 )
  {
    *(_DWORD *)(a1 + 24) = 0;
    v11 = 0LL;
    ReturnLength = a6;
    v10[1] = 0;
    return ZwQueryVirtualMemory(*(HANDLE *)a1, v11, MemoryBasicInformation, a4, MemoryInformationLength, ReturnLength);
  }
  if ( *(_DWORD *)(a1 + 24) == v10[1] )
  {
    *v10 = 3;
    result = NtPssCaptureVaSpaceBulk(
               *(HANDLE *)a1,
               (PVOID)a2,
               *(PNTPSS_MEMORY_BULK_INFORMATION *)(a1 + 8),
               *(_QWORD *)(a1 + 16),
               a6);
    if ( result == -1073741503 || result == -1073741822 )
    {
      ReturnLength = a6;
      a4 = v6;
      v11 = (void *)a2;
      return ZwQueryVirtualMemory(*(HANDLE *)a1, v11, MemoryBasicInformation, a4, MemoryInformationLength, ReturnLength);
    }
    if ( result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 24) = 0;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(v12 + 4) )
  {
    return -2147483622;
  }
  v13 = *(unsigned int *)(a1 + 24);
  v14 = a2 & 0xFFFFFFFFFFFFF000uLL;
  if ( a2 >= *(_QWORD *)(v12 + 48 * v13 + 16) )
  {
    if ( v14 != *(_QWORD *)(v12 + 48 * v13 + 16) )
    {
      return -1073741503;
    }
    *v6 = *(_OWORD *)(v12 + 48 * v13 + 16);
    v6[1] = *(_OWORD *)(v12 + 48 * v13 + 32);
    v6[2] = *(_OWORD *)(v12 + 48 * v13 + 48);
    ++*(_DWORD *)(a1 + 24);
  }
  else
  {
    *(_QWORD *)v6 = v14;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 4) = 0;
    v15 = *(_QWORD *)(v12 + 48 * v13 + 16) - v14;
    *((_DWORD *)v6 + 8) = 0x10000;
    *((_QWORD *)v6 + 3) = v15;
    *(_QWORD *)((char *)v6 + 36) = 1LL;
  }
  if ( a6 )
  {
    *a6 = 48LL;
  }
  return 0;
}
