/*
 * XREFs of VfAllocateCommonBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VF_ASSERT_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViSpecialAllocateCommonBuffer
 */

__int64 __fastcall VfAllocateCommonBuffer(ULONG_PTR a1, unsigned int a2, _QWORD *a3, char a4)
{
  __int64 RealDmaAdapter; // r15
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  __int64 v10; // r9
  __int64 result; // rax
  struct _LIST_ENTRY *retaddr; // [rsp+68h] [rbp+0h]

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( !AdapterInformationInternal
    || (VF_ASSERT_IRQL(0),
        (result = (__int64)ViSpecialAllocateCommonBuffer(
                             *(_QWORD *)(*(_QWORD *)(RealDmaAdapter + 8) + 16LL),
                             (__int64)AdapterInformationInternal,
                             retaddr,
                             a2,
                             a3,
                             a4)) == 0) )
  {
    LOBYTE(v10) = a4;
    result = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, v10);
    if ( result )
    {
      if ( AdapterInformationInternal )
      {
        _InterlockedIncrement((volatile signed __int32 *)&AdapterInformationInternal[12].Blink + 1);
      }
    }
  }
  return result;
}
