/*
 * XREFs of VfFreeMapRegisters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreeToNPagedLookasideList
 *     SUBTRACT_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViRemoveChannelWcb
 */

void __fastcall VfFreeMapRegisters(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rsi
  char v7; // r14
  struct _LIST_ENTRY *AdapterInformationInternal; // rbp
  __int64 RealDmaAdapter; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rbx
  _SLIST_ENTRY *v12; // rdx

  v6 = 0LL;
  v7 = 0;
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    if ( a2 == -559026163 )
    {
      a2 = 0LL;
      v7 = 1;
    }
    else
    {
      v6 = a2;
      if ( a2 && *(_DWORD *)a2 == -1393569779 )
      {
        a2 = *(_QWORD *)(a2 + 48);
      }
    }
  }
  guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3);
  if ( AdapterInformationInternal )
  {
    if ( v7 == 1 )
    {
      v6 = -559026163LL;
    }
    v10 = ViRemoveChannelWcb((__int64)AdapterInformationInternal, v6, 0LL);
    v11 = (_QWORD *)v10;
    if ( v10 )
    {
      SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, *(_DWORD *)(v10 + 48));
      v12 = (_SLIST_ENTRY *)v11[12];
      if ( v12 )
      {
        ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v12);
      }
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v11);
    }
  }
}
