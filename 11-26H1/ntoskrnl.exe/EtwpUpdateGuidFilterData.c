/*
 * XREFs of EtwpUpdateGuidFilterData
 * Callers:
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpUpdateGuidEnableInfo
 * Callees:
 *     EtwpFreeEventNameFilter
 *     EtwpUpdateEventFilterAndFree
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGenericCallDpc
 */

__int64 __fastcall EtwpUpdateGuidFilterData(__int64 a1, unsigned int a2, char a3, __int64 a4)
{
  __int32 v4; // r14d
  __int64 v7; // rbx
  char *v8; // rcx
  char v9; // r9
  __int64 v11; // rbx
  __int32 v12; // edi
  _QWORD *v13; // r13
  _QWORD *v14; // r12
  void *v15; // r15
  void *v16; // rdi
  char *Pool2; // rax
  __int64 v18; // rax
  PVOID v19; // [rsp+20h] [rbp-48h]
  char v20; // [rsp+78h] [rbp+10h]
  PVOID P; // [rsp+88h] [rbp+20h]

  v20 = a2;
  v4 = *(_DWORD *)a4;
  v7 = a2;
  v8 = *(char **)(a1 + 640);
  v9 = 1;
  if ( v4 )
  {
    v9 = a3;
  }
  if ( !v8 )
  {
    if ( v9 )
    {
      return 0LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x680uLL, 'FwtE');
    v8 = Pool2;
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    *(_QWORD *)(a1 + 640) = Pool2;
  }
  v11 = 104 * v7;
  v12 = _InterlockedExchange((volatile __int32 *)&v8[v11], 0);
  if ( (v12 & 0x80000004) == 0x80000004 || (v4 & 0x80000004) == 0x80000004 )
  {
    EtwpUpdateEventFilterAndFree((volatile __int64 *)(v11 + *(_QWORD *)(a1 + 640) + 8LL), (__int64 *)(a4 + 8));
  }
  if ( (v12 & 0x80000008) == 0x80000008 || (v4 & 0x80000008) == 0x80000008 )
  {
    EtwpUpdateEventFilterAndFree((volatile __int64 *)(v11 + *(_QWORD *)(a1 + 640) + 16LL), (__int64 *)(a4 + 16));
  }
  if ( (v12 & 0x80000010) == 0x80000010 || (v4 & 0x80000010) == 0x80000010 )
  {
    EtwpUpdateEventFilterAndFree((volatile __int64 *)(v11 + *(_QWORD *)(a1 + 640) + 24LL), (__int64 *)(a4 + 24));
  }
  if ( (v12 & 0x80000020) == 0x80000020 || (v4 & 0x80000020) == 0x80000020 )
  {
    EtwpUpdateEventFilterAndFree((volatile __int64 *)(v11 + *(_QWORD *)(a1 + 640) + 32LL), (__int64 *)(a4 + 32));
  }
  if ( (v12 & 0x80008000) == 0x80008000 || (v4 & 0x80008000) == 0x80008000 )
  {
    EtwpUpdateEventFilterAndFree((volatile __int64 *)(v11 + *(_QWORD *)(a1 + 640) + 40LL), (__int64 *)(a4 + 40));
  }
  if ( (v12 & 0x80001000) == 0x80001000 || (v19 = 0LL, (v4 & 0x80001000) == 0x80001000) )
  {
    v19 = (PVOID)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 640) + v11 + 48), *(_QWORD *)(a4 + 48));
    *(_QWORD *)(a4 + 48) = 0LL;
  }
  if ( (v12 & 0x80000200) == 0x80000200 || (P = 0LL, (v4 & 0x80000200) == 0x80000200) )
  {
    P = (PVOID)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 640) + v11 + 72), *(_QWORD *)(a4 + 72));
    *(_QWORD *)(a4 + 72) = 0LL;
  }
  if ( (v12 & 0x80000400) == 0x80000400 || (v13 = 0LL, (v4 & 0x80000400) == 0x80000400) )
  {
    v13 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 640) + v11 + 96), *(_QWORD *)(a4 + 96));
    *(_QWORD *)(a4 + 96) = 0LL;
  }
  if ( (v12 & 0x80002000) == 0x80002000 || (v14 = 0LL, (v4 & 0x80002000) == 0x80002000) )
  {
    v14 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 640) + v11 + 56), *(_QWORD *)(a4 + 56));
    *(_QWORD *)(a4 + 56) = 0LL;
  }
  if ( (v12 & 0x80004000) == 0x80004000 || (v15 = 0LL, (v4 & 0x80004000) == 0x80004000) )
  {
    v15 = (void *)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 640) + v11 + 64), *(_QWORD *)(a4 + 64));
    *(_QWORD *)(a4 + 64) = 0LL;
  }
  if ( (v12 & 0x80000100) == 0x80000100 || (v16 = 0LL, (v4 & 0x80000100) == 0x80000100) )
  {
    v16 = (void *)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 640) + v11 + 80), *(_QWORD *)(a4 + 80));
    *(_QWORD *)(a4 + 80) = 0LL;
  }
  if ( *(_QWORD *)(v11 + *(_QWORD *)(a1 + 640) + 88) || *(_QWORD *)(a4 + 88) )
  {
    v18 = *(_QWORD *)(a4 + 88);
    if ( v18 )
    {
      *(_QWORD *)(v18 + 8) = 1LL << v20;
    }
    EtwpUpdateEventFilterAndFree((volatile __int64 *)(v11 + *(_QWORD *)(a1 + 640) + 88LL), (__int64 *)(a4 + 88));
  }
  _InterlockedExchange((volatile __int32 *)(v11 + *(_QWORD *)(a1 + 640)), v4);
  if ( v19 || P || v13 || v14 || v15 || v16 )
  {
    KeGenericCallDpc((__int64)EtwpSynchronizationDpc, 0LL);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v13 )
    {
      EtwpFreeEventNameFilter(v13);
    }
    if ( v14 )
    {
      EtwpFreeEventNameFilter(v14);
    }
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
    }
    if ( v16 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16, 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag(v16, 0);
      }
    }
  }
  return 0LL;
}
