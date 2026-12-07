/*
 * XREFs of VfPutScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SUBTRACT_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     VF_UNMARK_SCATTER_GATHER_LIST
 *     ViFlushDoubleBuffer
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

void __fastcall VfPutScatterGatherList(ULONG_PTR a1, int *a2, char a3)
{
  __int64 RealDmaAdapter; // r15
  struct _LIST_ENTRY *AdapterInformationInternal; // rsi
  __int64 v8; // r8
  struct _LIST_ENTRY **p_Blink; // rdi
  KIRQL v10; // al
  KIRQL v11; // r8
  __int64 i; // rdi
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  int v16; // ebx
  __int64 v17; // r8

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( !AdapterInformationInternal
    || (VF_ASSERT_IRQL(2u), p_Blink = &AdapterInformationInternal[5].Blink, *p_Blink == (struct _LIST_ENTRY *)p_Blink) )
  {
LABEL_12:
    LOBYTE(v8) = a3;
    guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, v8);
    if ( AdapterInformationInternal )
    {
      DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    }
  }
  else
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink);
    v11 = v10;
    for ( i = (__int64)&(*p_Blink)[-5].Blink; ; i = v14 - 72 )
    {
      if ( AdapterInformationInternal == (struct _LIST_ENTRY *)(i - 16) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink, v10);
        goto LABEL_12;
      }
      v13 = i + 72;
      v14 = *(_QWORD *)(i + 72);
      if ( *(int **)(i + 64) == a2 )
      {
        break;
      }
    }
    if ( *(_QWORD *)(v14 + 8) != v13 || (v15 = *(_QWORD **)(i + 80), *v15 != v13) )
    {
      __fastfail(3u);
    }
    v16 = *a2;
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink, v11);
    VF_UNMARK_SCATTER_GATHER_LIST((__int64)a2, *(_QWORD *)(i + 96));
    LOBYTE(v17) = a3;
    guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, v17);
    SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, v16);
    DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    ViFlushDoubleBuffer(*(_QWORD **)(i + 96), *(_QWORD *)(i + 16), *(_QWORD *)(i + 24), *(_DWORD *)(i + 32), a3);
    ViFreeMapRegisterFile((__int64)AdapterInformationInternal, *(_SLIST_ENTRY **)(i + 96));
    ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)i);
  }
}
