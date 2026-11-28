/*
 * XREFs of FlpCreateInterface @ 0x1C0096FC4
 * Callers:
 *     FllpCreateLoopbackInterface @ 0x1C009596C (FllpCreateLoopbackInterface.c)
 *     FlBindAdapter @ 0x1C0096B50 (FlBindAdapter.c)
 *     FlRdmaBindAdapter @ 0x1C00B32D0 (FlRdmaBindAdapter.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

char *__fastcall FlpCreateInterface(__int64 a1)
{
  SIZE_T v2; // rbx
  char *PoolWithTagPriority; // rax
  char *v4; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  bool v6; // zf
  PIO_WORKITEM WorkItem; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  char v11; // al
  TraceLoggingHProvider v13; // rcx
  __int64 v14; // rdx
  struct _IO_WORKITEM *v15; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v16; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v17; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v18; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+38h] [rbp+10h] BYREF

  v2 = 32 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 1328;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v2, 0x676E6C46u, LowPoolPriority);
  v4 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids);
    }
    return 0LL;
  }
  memset(PoolWithTagPriority, 0, (unsigned int)v2);
  *((_QWORD *)v4 + 109) = v4 + 1328;
  *((_QWORD *)v4 + 10) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  *((_QWORD *)v4 + 9) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  v6 = *((_QWORD *)v4 + 10) == 0LL;
  *((_QWORD *)v4 + 8) = CacheAwareRundownProtection;
  if ( v6 || !*((_QWORD *)v4 + 9) || !CacheAwareRundownProtection )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      goto LABEL_29;
    }
    v14 = 19LL;
LABEL_28:
    WPP_SF_(*((_QWORD *)v13 + 3), v14, &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids);
    goto LABEL_29;
  }
  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  *((_QWORD *)v4 + 12) = WorkItem;
  if ( !WorkItem )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      goto LABEL_29;
    }
    v14 = 20LL;
    goto LABEL_28;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v4 + 152);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
LABEL_29:
    v15 = (struct _IO_WORKITEM *)*((_QWORD *)v4 + 12);
    if ( v15 )
      IoFreeWorkItem(v15);
    v16 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 10);
    if ( v16 )
      ExFreeCacheAwareRundownProtection(v16);
    v17 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 9);
    if ( v17 )
      ExFreeCacheAwareRundownProtection(v17);
    v18 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 8);
    if ( v18 )
      ExFreeCacheAwareRundownProtection(v18);
    ExFreePoolWithTag(v4, 0);
    return 0LL;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 304) + 32LL)) )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 152));
    goto LABEL_29;
  }
  *((_QWORD *)v4 + 3) = v4 + 16;
  *((_QWORD *)v4 + 2) = v4 + 16;
  *((_QWORD *)v4 + 4) = a1;
  KeInitializeSpinLock((PKSPIN_LOCK)v4 + 5);
  *((_DWORD *)v4 + 12) = 0;
  v8 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 10);
  *((_DWORD *)v4 + 14) = 1;
  *((_DWORD *)v4 + 22) = 1;
  ExWaitForRundownProtectionReleaseCacheAware(v8);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 9));
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 8));
  *((_DWORD *)v4 + 191) = 1;
  *((_QWORD *)v4 + 100) = v4 + 792;
  *((_QWORD *)v4 + 99) = v4 + 792;
  *((_QWORD *)v4 + 14) = v4 + 104;
  *((_QWORD *)v4 + 13) = v4 + 104;
  KeInitializeEvent((PRKEVENT)v4 + 5, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)v4 + 32, SynchronizationEvent, 0);
  *((_DWORD *)v4 + 36) = 0;
  v9 = v4 + 240;
  *((_DWORD *)v4 + 56) = -1;
  v10 = 29LL;
  *((_DWORD *)v4 + 58) = 0;
  do
  {
    v9[1] = v9;
    *v9 = v9;
    v9 += 2;
    --v10;
  }
  while ( v10 );
  v4[985] = 1;
  v4[987] = 64;
  v11 = *(_BYTE *)(a1 + 472);
  *((_DWORD *)v4 + 250) = 0;
  *((_DWORD *)v4 + 252) = 0;
  v4[988] = v11;
  *((_DWORD *)v4 + 254) = *((_DWORD *)v4 + 254) & 0xFFFFFA00 | 0x1FF;
  return v4;
}
