/*
 * XREFs of NtfsTestTornWriteLru @ 0x1400D2218
 * Callers:
 *     NtfsLogTornWrite @ 0x1400CF854 (NtfsLogTornWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeTornWriteLruElement @ 0x1400BD018 (NtfsFreeTornWriteLruElement.c)
 *     NtfsInitializeTornWriteLru @ 0x1400CF748 (NtfsInitializeTornWriteLru.c)
 */

__int64 __fastcall NtfsTestTornWriteLru(__int64 a1, _DWORD *a2)
{
  char v4; // r14
  struct _ERESOURCE *v5; // r12
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v11; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v14; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // rdi
  _LIST_ENTRY *v17; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v18; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v19; // rax

  v4 = 0;
  v5 = (struct _ERESOURCE *)(a1 + 11664);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 11664), 1u);
  if ( !*(_QWORD *)(a1 + 11768) )
  {
    v6 = NtfsInitializeTornWriteLru(a1);
    v7 = v6;
    if ( v6 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v6 < 0xFFFFFFED
        && v6 != -1073741802
        && v6 != -1073741807
        && (unsigned int)(v6 + 2147483643) > 1
        && v6 != -1073741608 )
      {
        v8 = 813122;
LABEL_26:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
        goto LABEL_27;
      }
      goto LABEL_27;
    }
    v4 = 1;
  }
  v9 = *(_QWORD *)(a1 + 11768);
  if ( !v4 )
  {
    v10 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 11768), (unsigned int)(*a2 + 1), 0LL);
    if ( v10 )
    {
      v11 = v10 + 1;
      Flink = v11->Linkage.Flink;
      Blink = v11->Linkage.Blink;
      if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v11->Linkage.Flink->Blink == v11
        && (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink == v11 )
      {
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v14 = (_LIST_ENTRY *)(v9 + 40);
        v15 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v14->Blink;
        if ( *v15 == (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14 )
        {
          v11->Linkage.Flink = v14;
          v11->Linkage.Blink = (_LIST_ENTRY *)v15;
          *v15 = v11;
          v14->Blink = &v11->Linkage;
          v7 = 0;
          goto LABEL_27;
        }
      }
      goto LABEL_23;
    }
  }
  PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag(
                                                   (POOL_TYPE)(PoolType | 0x400),
                                                   0x28uLL,
                                                   0x4446744Eu);
  if ( PoolWithTag )
  {
    while ( 1 )
    {
      v17 = (_LIST_ENTRY *)(v9 + 40);
      if ( *(int *)(v9 + 56) < 64 )
        break;
      NtfsFreeTornWriteLruElement((_RTL_DYNAMIC_HASH_TABLE *)v9, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v17->Flink[-2].Blink);
      ++*(_DWORD *)(v9 + 60);
    }
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9, PoolWithTag, (unsigned int)(*a2 + 1), 0LL);
    v18 = PoolWithTag + 1;
    v19 = *(_RTL_DYNAMIC_HASH_TABLE_ENTRY ***)(v9 + 48);
    if ( *v19 == (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v17 )
    {
      v18->Linkage.Flink = v17;
      v18->Linkage.Blink = (_LIST_ENTRY *)v19;
      *v19 = v18;
      *(_QWORD *)(v9 + 48) = v18;
      ++*(_DWORD *)(v9 + 56);
      v7 = -1073741275;
      if ( NtfsStatusDebugFlags )
      {
        v8 = 813251;
        goto LABEL_26;
      }
      goto LABEL_27;
    }
LABEL_23:
    __fastfail(3u);
  }
  v7 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v8 = 813189;
    goto LABEL_26;
  }
LABEL_27:
  ExReleaseResourceLite(v5);
  return v7;
}
