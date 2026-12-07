/*
 * XREFs of PspIumAllocateSecurePool
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     MmAllocateSecurePoolMemory
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall PspIumAllocateSecurePool(__int64 a1)
{
  bool v1; // zf
  PVOID MappedSystemVa; // r14
  __int64 v4; // r14
  unsigned __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rdx
  struct _MDL *Pool2; // rax
  unsigned int SecurePoolMemory; // esi
  __int64 i; // r12
  __int64 v12; // rax
  PMDL v13; // rsi
  size_t v14; // r8
  __int64 j; // r14
  PMDL v17; // rdi
  PMDL MemoryDescriptorList[2]; // [rsp+30h] [rbp-49h]
  struct _MDL v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+70h] [rbp-9h]
  _QWORD v21[3]; // [rsp+78h] [rbp-1h]

  v1 = (*(_DWORD *)(a1 + 40) & 0x2000) == 0;
  memset(&v19, 0, sizeof(v19));
  v20 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  if ( v1 )
  {
    LODWORD(v4) = *(_DWORD *)(a1 + 44);
    if ( (_DWORD)v4 )
    {
      v5 = *(_QWORD *)(a1 + 32) >> 12;
      v6 = 0LL;
      while ( (_DWORD)v4 )
      {
        v4 = (unsigned int)(v4 - 1);
        v7 = (8 * (_WORD)v5) & 0xFFF;
        v8 = (v5 >> 9) & 0xFFFFFFFFFFFFFLL;
        v5 = (v7 != 0) + v8;
        v21[v4] = v5;
        if ( (unsigned int)v6 < 2 )
        {
          Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * ((v7 != 0) + 6LL + v8), 0x6C644Du);
          MemoryDescriptorList[v6] = Pool2;
          if ( !Pool2 )
          {
            SecurePoolMemory = -1073741670;
            goto LABEL_22;
          }
          Pool2->Next = 0LL;
          *(_DWORD *)&Pool2->Size = 131120;
          Pool2->StartVa = 0LL;
          *(_QWORD *)&Pool2->ByteCount = 0LL;
        }
        v6 = (unsigned int)(v6 + 1);
      }
      MappedSystemVa = (PVOID)(a1 + 64);
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 44); i = (unsigned int)(i + 1) )
      {
        LODWORD(v6) = v6 - 1;
        v12 = v6 & 1;
        v13 = MemoryDescriptorList[v12];
        if ( (v13->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(v13->MappedSystemVa, MemoryDescriptorList[v12]);
        }
        v14 = 8LL * v21[i];
        v13->ByteCount = LODWORD(v21[i]) << 12;
        memmove(&v13[1], MappedSystemVa, v14);
        if ( (v13->MdlFlags & 5) == 0 )
        {
          MmMapLockedPagesSpecifyCache(v13, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        if ( (v13->MdlFlags & 1) == 0 )
        {
          return 3221225626LL;
        }
        MappedSystemVa = v13->MappedSystemVa;
      }
    }
    else
    {
      MappedSystemVa = (PVOID)(a1 + 64);
    }
  }
  else
  {
    MappedSystemVa = 0LL;
  }
  SecurePoolMemory = MmAllocateSecurePoolMemory(
                       *(_QWORD *)(a1 + 24),
                       *(_QWORD *)(a1 + 32),
                       *(_DWORD *)(a1 + 40),
                       (__int64)MappedSystemVa);
LABEL_22:
  if ( (v19.MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(v19.MappedSystemVa, &v19);
  }
  for ( j = 0LL; j != 2; ++j )
  {
    v17 = MemoryDescriptorList[j];
    if ( v17 )
    {
      if ( (v17->MdlFlags & 1) != 0 )
      {
        MmUnmapLockedPages(v17->MappedSystemVa, MemoryDescriptorList[j]);
      }
      ExFreePoolWithTag(v17, 0);
    }
  }
  return SecurePoolMemory;
}
