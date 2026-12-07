/*
 * XREFs of VerifierExAllocatePool3
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool3
 *     RtlRaiseStatus
 *     VfFaultsInjectPoolAllocationFailure
 */

__int64 __fastcall VerifierExAllocatePool3(
        POOL_FLAGS Flags,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        PCPOOL_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParametersCount)
{
  unsigned __int64 v5; // rbx
  __int64 result; // rax
  POOL_FLAGS v11; // rdx
  void *retaddr; // [rsp+78h] [rbp+0h]

  v5 = Flags & 0x20;
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectPoolAllocationFailure(Tag & 0x7FFFFFFF)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"ExAllocatePool3") )
  {
    if ( !v5 )
    {
      return 0LL;
    }
LABEL_17:
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( VfExAllocPoolInternal == (__int64 (__fastcall *)(__int64))pXdvExAllocatePool3[0] || !pXdvExAllocatePool3[0] )
  {
    result = (__int64)ExAllocatePool3(Flags, NumberOfBytes, Tag, ExtendedParameters, ExtendedParametersCount);
  }
  else
  {
    v11 = Flags & 0xFFFFFFFFFFFFFFDFuLL;
    if ( !v5 )
    {
      v11 = Flags;
    }
    result = guard_dispatch_icall_no_overrides(
               0LL,
               v11 | 0x200,
               NumberOfBytes,
               Tag,
               0,
               ExtendedParameters,
               ExtendedParametersCount,
               retaddr,
               VfHandlePoolAlloc);
  }
  if ( !result && v5 )
  {
    goto LABEL_17;
  }
  return result;
}
