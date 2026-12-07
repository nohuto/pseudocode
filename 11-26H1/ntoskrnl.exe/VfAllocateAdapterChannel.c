/*
 * XREFs of VfAllocateAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ADD_MAP_REGISTERS
 *     DECREMENT_ADAPTER_CHANNELS
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     ExInterlockedInsertTailList
 *     INCREMENT_ADAPTER_CHANNELS
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     SUBTRACT_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     ViAllocateMapRegisterFile
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViIsActiveChannelWcb
 */

__int64 __fastcall VfAllocateAdapterChannel(
        ULONG_PTR a1,
        struct _LIST_ENTRY *a2,
        unsigned int a3,
        void *a4,
        __int64 a5)
{
  char *v9; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  char *v11; // rax
  bool v13; // zf
  __int64 v14; // r14
  __int64 RealDmaAdapter; // rax
  unsigned int v16; // eax
  unsigned int v17; // ebp
  KIRQL v18; // al
  char **v19; // r9
  void **v20; // r8
  _SLIST_ENTRY *v21; // rdx

  v9 = 0LL;
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    v11 = (char *)ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&ViHalWaitBlockLookaside);
    v9 = v11;
    if ( !v11 )
    {
      return 3221225626LL;
    }
    memset_0(v11, 0, 0x98uLL);
    v13 = ViDoubleBufferDma == 0;
    *(_QWORD *)v9 = a5;
    *((_QWORD *)v9 + 1) = a4;
    *((_QWORD *)v9 + 7) = AdapterInformationInternal;
    *((_DWORD *)v9 + 12) = a3;
    if ( !v13 && !BYTE1(AdapterInformationInternal[4].Blink) && LODWORD(AdapterInformationInternal[14].Flink) < 3 )
    {
      *((_QWORD *)v9 + 12) = ViAllocateMapRegisterFile((__int64)AdapterInformationInternal, a3);
    }
    if ( !AdapterInformationInternal[4].Flink )
    {
      AdapterInformationInternal[4].Flink = a2;
    }
    a4 = &ViAdapterCallback;
    v14 = (__int64)v9;
    INCREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, a3, 0);
    ExInterlockedInsertTailList(
      AdapterInformationInternal + 10,
      (PLIST_ENTRY)(v9 + 72),
      (PKSPIN_LOCK)&AdapterInformationInternal[11]);
  }
  else
  {
    v14 = a5;
  }
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  v16 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, v14);
  v17 = v16;
  if ( AdapterInformationInternal && v16 && ViIsActiveChannelWcb((__int64)AdapterInformationInternal, (__int64)v9) )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[11]);
    v19 = (char **)*((_QWORD *)v9 + 9);
    if ( v19[1] != v9 + 72 || (v20 = (void **)*((_QWORD *)v9 + 10), *v20 != v9 + 72) )
    {
      __fastfail(3u);
    }
    *v20 = v19;
    v19[1] = (char *)v20;
    KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[11], v18);
    DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, a3);
    v21 = (_SLIST_ENTRY *)*((_QWORD *)v9 + 12);
    if ( v21 )
    {
      ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v21);
    }
    ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v9);
  }
  return v17;
}
