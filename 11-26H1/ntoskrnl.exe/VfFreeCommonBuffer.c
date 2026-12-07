/*
 * XREFs of VfFreeCommonBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_COMMON_BUFFERS
 *     VF_ASSERT_MAX_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalFreeDomainCommonBuffer
 *     ViSpecialFreeCommonBuffer
 */

char __fastcall VfFreeCommonBuffer(ULONG_PTR a1, unsigned int a2, __int64 a3, void *a4, char a5)
{
  char v9; // si
  __int64 RealDmaAdapter; // rbp
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  char v12; // r15
  unsigned __int16 *v13; // rdi
  int v14; // eax
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  v9 = 0;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v12 = a5;
  v13 = (unsigned __int16 *)AdapterInformationInternal;
  if ( !AdapterInformationInternal
    || (VF_ASSERT_MAX_IRQL(), (v9 = ViHalFreeDomainCommonBuffer(&v16)) != 0)
    || (v14 = ViSpecialFreeCommonBuffer(*(_QWORD *)(*(_QWORD *)(RealDmaAdapter + 8) + 24LL), v13, a4, v12)) == 0 )
  {
    LOBYTE(v14) = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, v12);
    if ( v13 && !v9 )
    {
      LOBYTE(v14) = DECREMENT_COMMON_BUFFERS((__int64)v13);
    }
  }
  return v14;
}
