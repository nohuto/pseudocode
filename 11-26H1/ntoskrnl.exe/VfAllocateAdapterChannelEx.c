/*
 * XREFs of VfAllocateAdapterChannelEx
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
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViIsActiveChannelWcb
 */

__int64 __fastcall VfAllocateAdapterChannelEx(
        ULONG_PTR a1,
        struct _LIST_ENTRY *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        void *a6,
        __int64 a7,
        _QWORD *a8)
{
  __int64 v12; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  PVOID v14; // rax
  __int64 v16; // rsi
  void *v17; // rbp
  unsigned int v18; // esi
  KIRQL v19; // al
  __int64 v20; // r9
  _QWORD *v21; // r8
  __int64 RealDmaAdapter; // [rsp+50h] [rbp-58h]

  v12 = 0LL;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    v14 = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&ViHalWaitBlockLookaside);
    v12 = (__int64)v14;
    if ( !v14 )
    {
      return 3221225626LL;
    }
    memset_0(v14, 0, 0x98uLL);
    v16 = a7;
    *(_QWORD *)v12 = a7;
    *(_QWORD *)(v12 + 8) = a6;
    *(_QWORD *)(v12 + 56) = AdapterInformationInternal;
    *(_DWORD *)(v12 + 48) = a4;
    *(_QWORD *)(v12 + 40) = a3;
    if ( !AdapterInformationInternal[4].Flink )
    {
      AdapterInformationInternal[4].Flink = a2;
    }
    if ( a6 )
    {
      v16 = v12;
    }
    INCREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, a4, 1);
    ExInterlockedInsertTailList(
      AdapterInformationInternal + 10,
      (PLIST_ENTRY)(v12 + 72),
      (PKSPIN_LOCK)&AdapterInformationInternal[11]);
    v17 = &ViAdapterCallback;
    if ( !a6 )
    {
      v17 = 0LL;
    }
  }
  else
  {
    v16 = a7;
    v17 = a6;
  }
  v18 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, a5, v17, v16, a8);
  if ( AdapterInformationInternal && ViIsActiveChannelWcb((__int64)AdapterInformationInternal, v12) )
  {
    if ( v18 )
    {
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[11]);
      v20 = *(_QWORD *)(v12 + 72);
      if ( *(_QWORD *)(v20 + 8) != v12 + 72 || (v21 = *(_QWORD **)(v12 + 80), *v21 != v12 + 72) )
      {
        __fastfail(3u);
      }
      *v21 = v20;
      *(_QWORD *)(v20 + 8) = v21;
      KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[11], v19);
      DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
      SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, a4);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v12);
    }
    else if ( !v17 )
    {
      *(_DWORD *)(v12 + 52) = 1;
      *(_QWORD *)(v12 + 88) = *a8;
    }
  }
  return v18;
}
