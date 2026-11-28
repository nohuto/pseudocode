/*
 * XREFs of FlpCreateInterface @ 0x14014D7CC
 * Callers:
 *     FlRdmaBindAdapter @ 0x140134AE0 (FlRdmaBindAdapter.c)
 *     FlBindAdapter @ 0x14014CAE0 (FlBindAdapter.c)
 *     FllpCreateLoopbackInterface @ 0x1401C514C (FllpCreateLoopbackInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

struct _EX_RUNDOWN_REF *__fastcall FlpCreateInterface(ULONG_PTR a1)
{
  ULONG MaximumProcessorCount; // eax
  struct _EX_RUNDOWN_REF *Memory; // rax
  struct _EX_RUNDOWN_REF *v4; // rbx
  char v5; // di
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v7; // r8
  PNDIS_RW_LOCK_EX RWLock; // rax
  const wchar_t *v9; // r9
  PIO_WORKITEM WorkItem; // rax
  __int64 v11; // r8
  char v12; // si
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  struct _IO_WORKITEM *Count; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v19; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v20; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  struct _NDIS_RW_LOCK_EX *v22; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+48h] [rbp+10h] BYREF

  HashTable = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Memory = (struct _EX_RUNDOWN_REF *)FlpAllocateMemory(32 * MaximumProcessorCount + 1528);
  v4 = Memory;
  if ( !Memory )
    return 0LL;
  v5 = 0;
  Memory[124].Count = (ULONG_PTR)&Memory[191];
  ExInitializeRundownProtection(Memory + 7);
  v4[8].Count = (ULONG_PTR)ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  v4[9].Count = (ULONG_PTR)ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  v4[10].Count = (ULONG_PTR)CacheAwareRundownProtection;
  if ( !v4[8].Count || !v4[9].Count || !CacheAwareRundownProtection )
  {
    if ( byte_140236823 < 0 )
    {
      v9 = L"interface locks (FLNG)";
      goto LABEL_29;
    }
    goto LABEL_30;
  }
  RWLock = NdisAllocateRWLock(0LL);
  v4[5].Count = (ULONG_PTR)RWLock;
  if ( !RWLock )
  {
    if ( byte_140236823 < 0 )
    {
      v9 = L"Ndislock (FLNG)";
LABEL_29:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v9);
      goto LABEL_30;
    }
    goto LABEL_30;
  }
  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  v4[12].Count = (ULONG_PTR)WorkItem;
  if ( !WorkItem )
  {
    if ( byte_140236823 < 0 )
    {
      v9 = L"interface work item (FLNG)";
      goto LABEL_29;
    }
LABEL_30:
    Count = (struct _IO_WORKITEM *)v4[12].Count;
    if ( Count )
      IoFreeWorkItem(Count);
    v19 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v4[8].Count;
    if ( v19 )
      ExFreeCacheAwareRundownProtection(v19);
    v20 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v4[9].Count;
    if ( v20 )
      ExFreeCacheAwareRundownProtection(v20);
    v21 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v4[10].Count;
    if ( v21 )
      ExFreeCacheAwareRundownProtection(v21);
    if ( v5 )
      NetioShutdownWorkQueue(&v4[15]);
    v22 = (struct _NDIS_RW_LOCK_EX *)v4[5].Count;
    if ( v22 )
    {
      NdisFreeRWLock(v22);
      v4[5].Count = 0LL;
    }
    ExFreePoolWithTag(v4, 0);
    return 0LL;
  }
  if ( (int)NetioInitializeWorkQueue(&v4[15], FlIfProviderQuerySystemWorker, TcpipDriverObject, 0LL) < 0 )
  {
    if ( byte_140236823 < 0 )
    {
      v9 = L"Virtual If work queue (FLNG)";
      goto LABEL_29;
    }
    goto LABEL_30;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&v4[26];
  v5 = 1;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( byte_140236823 < 0 )
    {
      v9 = L"IsolationIdClientInterfaceTable (FLNG)";
      goto LABEL_29;
    }
    goto LABEL_30;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&v4[31];
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    v12 = 0;
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"IfIndexClientInterfaceTable (FLNG)");
    goto LABEL_25;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    v12 = 1;
LABEL_25:
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)&v4[26]);
    if ( v12 )
      RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)&v4[31]);
    goto LABEL_30;
  }
  v4[4].Count = a1;
  v4[3].Count = (ULONG_PTR)&v4[2];
  v4[2].Count = (ULONG_PTR)&v4[2];
  LODWORD(v4[6].Count) = 1;
  LODWORD(v4[11].Count) = 1;
  ExWaitForRundownProtectionRelease(v4 + 7);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v4[8].Count);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v4[9].Count);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v4[10].Count);
  HIDWORD(v4[107].Ptr) = 1;
  v4[112].Count = (ULONG_PTR)&v4[111];
  v4[111].Count = (ULONG_PTR)&v4[111];
  v4[14].Count = (ULONG_PTR)&v4[13];
  v4[13].Count = (ULONG_PTR)&v4[13];
  KeInitializeEvent((PRKEVENT)&v4[21], SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)&v4[108], SynchronizationEvent, 0);
  v13 = 0LL;
  LODWORD(v4[24].Count) = 0;
  LODWORD(v4[40].Count) = -1;
  LODWORD(v4[41].Count) = 0;
  do
  {
    v14 = 2 * v13++;
    v15 = (__int64)&v4[v14 + 42];
    v4[v14 + 43].Count = v15;
    v4[v14 + 42].Count = v15;
  }
  while ( v13 != 29 );
  BYTE1(v4[145].Count) = 1;
  BYTE3(v4[145].Ptr) = 64;
  BYTE4(v4[145].Ptr) = *(_BYTE *)(a1 + 384);
  v16 = HIDWORD(v4[148].Ptr) | 0xFF;
  v4[147].Count = 0LL;
  HIDWORD(v4[148].Ptr) = v16 & 0xFFFFFAFF | 0x100;
  return v4;
}
