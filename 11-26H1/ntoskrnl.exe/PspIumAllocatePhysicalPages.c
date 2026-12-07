/*
 * XREFs of PspIumAllocatePhysicalPages
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     MmAllocateSecureKernelPages
 *     MmFreeSecureKernelPages
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall PspIumAllocatePhysicalPages(int a1, ULONG_PTR **a2, int a3, __int64 *a4, _DWORD *a5)
{
  __int64 *SecureKernelPages; // rax
  __int64 *v8; // rbx
  __int64 v10; // rax
  unsigned int v11; // esi
  unsigned int v12; // esi
  _DWORD *v13; // rax
  _DWORD *v14; // rdi
  unsigned int v15; // edi
  struct _MDL MemoryDescriptorList; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]

  v17 = 0LL;
  memset(&MemoryDescriptorList, 0, sizeof(MemoryDescriptorList));
  SecureKernelPages = MmAllocateSecureKernelPages(a2, (unsigned int)(a1 + 1), a3, (int)a4, a5);
  v8 = SecureKernelPages;
  if ( !SecureKernelPages )
  {
    return 3221225495LL;
  }
  if ( a1 )
  {
    v11 = *((_DWORD *)SecureKernelPages + 10);
    MemoryDescriptorList.Next = 0LL;
    *(_DWORD *)&MemoryDescriptorList.Size = 131128;
    MemoryDescriptorList.StartVa = 0LL;
    *(_QWORD *)&MemoryDescriptorList.ByteCount = 4096LL;
    v12 = v11 >> 12;
    v17 = SecureKernelPages[v12 + 5];
    v13 = MmMapLockedPagesSpecifyCache(&MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    v14 = v13;
    if ( !v13 )
    {
      MmFreeSecureKernelPages((__int64)v8, 0);
      v15 = -1073741670;
      goto LABEL_9;
    }
    memmove(v13, v8, 8LL * v12 + 48);
    v14[10] -= 4096;
    MmUnmapLockedPages(v14, &MemoryDescriptorList);
    v10 = v17;
  }
  else
  {
    v10 = SecureKernelPages[6];
  }
  *a4 = v10;
  v15 = 0;
LABEL_9:
  ExFreePoolWithTag(v8, 0);
  return v15;
}
