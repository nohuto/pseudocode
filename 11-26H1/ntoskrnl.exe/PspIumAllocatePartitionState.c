/*
 * XREFs of PspIumAllocatePartitionState
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmAllocateNonChargedSecurePages
 *     MmFreeNonChargedSecurePages
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PspIumAllocatePartitionState(__int64 a1)
{
  ULONG_PTR **v1; // rsi
  unsigned int v3; // r14d
  _QWORD *Pool2; // rax
  unsigned __int64 v5; // rbx
  unsigned int v7; // eax
  NTSTATUS v8; // edi
  __int64 *v9; // rax
  void *v10; // rcx
  int v11; // eax
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(ULONG_PTR ***)(a1 + 16);
  v3 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'pPuI');
  v5 = (unsigned __int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[1] = v1;
  v7 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(v5 + 152) = v7;
  if ( v7 < 8 )
  {
    *(_DWORD *)(v5 + 152) = 8;
  }
  *(_DWORD *)(v5 + 136) = 168;
  *(_QWORD *)(v5 + 96) = 0LL;
  *(_WORD *)(v5 + 104) = 8 * (((unsigned __int16)((v5 & 0xFFF) + 4263) >> 12) + 6);
  *(_WORD *)(v5 + 106) = 0;
  *(_QWORD *)(v5 + 128) = v5 & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(v5 + 140) = v5 & 0xFFF;
  v8 = MmProbeAndLockPagesEx((PMDL)(v5 + 96), (MM_PROBE_AND_LOCK_FLAGS)4LL);
  if ( v8 >= 0 )
  {
    v9 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *(unsigned int *)(v5 + 152), 'aPuI');
    *(_QWORD *)(v5 + 160) = v9;
    if ( v9 )
    {
      v12 = *(_DWORD *)(v5 + 152);
      MmAllocateNonChargedSecurePages(v1, 1, &v12, v9);
      v11 = *(_DWORD *)(v5 + 152);
      v3 = v12;
      if ( v11 == v12 )
      {
        *(_DWORD *)(v5 + 156) = v11;
        if ( v1 )
        {
          ObfReferenceObjectWithTag(v1, 'tlfD');
        }
        *(_QWORD *)(a1 + 16) = v5;
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v5 + 144);
        return 0LL;
      }
    }
    v8 = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( (*(_BYTE *)(v5 + 106) & 2) != 0 )
  {
    MmUnlockPages((PMDL)(v5 + 96));
  }
  if ( v3 )
  {
    MmFreeNonChargedSecurePages(v1, 1, v3, *(ULONG_PTR **)(v5 + 160));
  }
  v10 = *(void **)(v5 + 160);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  ExFreePoolWithTag((PVOID)v5, 0);
  return (unsigned int)v8;
}
