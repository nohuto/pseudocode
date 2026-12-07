/*
 * XREFs of RtlpCallSecureMemoryCallbacks
 * Callers:
 *     RtlFlushSecureMemoryCache
 *     RtlpSecMemFreeVirtualMemory
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

char __fastcall RtlpCallSecureMemoryCallbacks(__int64 a1, __int64 a2)
{
  char v4; // di
  PVOID *v5; // rbx
  bool v6; // zf
  PVOID *v7; // rdx
  PVOID *v8; // rax
  PVOID *v9; // rax
  PVOID v10; // r8
  __int64 v11; // rax
  PVOID BaseAddress; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_BaseAddress; // [rsp+28h] [rbp-8h]

  p_BaseAddress = &BaseAddress;
  BaseAddress = &BaseAddress;
  v4 = 0;
  RtlAcquireSRWLockExclusive(&RtlpSecMemLock);
  v5 = (PVOID *)RtlpSecMemListHead;
  if ( RtlpSecMemListHead != &RtlpSecMemListHead )
  {
    do
    {
      ++*((_DWORD *)v5 + 4);
      RtlReleaseSRWLockExclusive(&RtlpSecMemLock);
      if ( ((unsigned __int8 (__fastcall *)(__int64, __int64))v5[3])(a1, a2) )
      {
        v4 = 1;
      }
      RtlAcquireSRWLockExclusive(&RtlpSecMemLock);
      v6 = (*((_DWORD *)v5 + 4))-- == 1;
      v7 = (PVOID *)*v5;
      if ( v6 )
      {
        if ( v7[1] != v5
          || (v8 = (PVOID *)v5[1], *v8 != v5)
          || (*v8 = v7, v7[1] = v8, v9 = p_BaseAddress, *p_BaseAddress != &BaseAddress) )
        {
LABEL_15:
          __fastfail(3u);
        }
        v5[1] = p_BaseAddress;
        *v5 = &BaseAddress;
        *v9 = v5;
        p_BaseAddress = v5;
      }
      v5 = v7;
    }
    while ( v7 != &RtlpSecMemListHead );
  }
  RtlReleaseSRWLockExclusive(&RtlpSecMemLock);
  while ( 1 )
  {
    v10 = BaseAddress;
    if ( BaseAddress == &BaseAddress )
    {
      return v4;
    }
    if ( *((PVOID **)BaseAddress + 1) != &BaseAddress )
    {
      goto LABEL_15;
    }
    v11 = *(_QWORD *)BaseAddress;
    if ( *(PVOID *)(*(_QWORD *)BaseAddress + 8LL) != BaseAddress )
    {
      goto LABEL_15;
    }
    BaseAddress = *(PVOID *)BaseAddress;
    *(_QWORD *)(v11 + 8) = &BaseAddress;
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
}
