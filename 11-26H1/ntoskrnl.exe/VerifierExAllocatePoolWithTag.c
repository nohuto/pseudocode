/*
 * XREFs of VerifierExAllocatePoolWithTag
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolWithTag
 *     RtlRaiseStatus
 *     VfFaultsInjectPoolAllocationFailure
 *     ViPtLogPoolTraceWrapper
 */

__int64 __fastcall VerifierExAllocatePoolWithTag(unsigned int PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  __int64 result; // rax
  __int64 v7; // rcx
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( (PoolType & 2) == 0
    && ((VfRuleClasses & 0x40000) != 0
     && ViFnAutoFailInject
     && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"ExAllocatePoolWithTagPriority")
     || (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectPoolAllocationFailure(Tag & 0x7FFFFFFF)) )
  {
    ViPtLogPoolTraceWrapper(0LL, Tag, NumberOfBytes, 0);
    if ( (PoolType & 0x10) == 0 )
    {
      return 0LL;
    }
LABEL_18:
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  v7 = PoolType & 0xFFFFFFEF;
  if ( (PoolType & 0x10) == 0 )
  {
    v7 = PoolType;
  }
  if ( VfExAllocPoolInternal == (__int64 (__fastcall *)(__int64))pXdvExAllocatePoolWithTag[0]
    || !pXdvExAllocatePoolWithTag[0] )
  {
    result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)v7, NumberOfBytes, Tag);
  }
  else
  {
    LODWORD(v7) = v7 | 0x80;
    result = guard_dispatch_icall_no_overrides(v7, 0LL, NumberOfBytes, Tag, 32, 0LL, 0, retaddr, VfHandlePoolAlloc);
  }
  if ( !result && (PoolType & 0x10) != 0 )
  {
    goto LABEL_18;
  }
  return result;
}
