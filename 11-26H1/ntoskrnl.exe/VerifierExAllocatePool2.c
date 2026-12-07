/*
 * XREFs of VerifierExAllocatePool2
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExpPoolFlagsToPoolType
 *     RtlRaiseStatus
 *     VfFaultsInjectPoolAllocationFailure
 *     ViPtLogPoolTraceWrapper
 */

PVOID __fastcall VerifierExAllocatePool2(unsigned __int64 Flags, SIZE_T NumberOfBytes, ULONG Tag)
{
  int v6; // ebx
  PVOID result; // rax
  __int64 v8; // [rsp+20h] [rbp-68h]
  _BYTE v9[4]; // [rsp+50h] [rbp-38h] BYREF
  int v10[13]; // [rsp+54h] [rbp-34h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  char v12; // [rsp+A8h] [rbp+20h] BYREF

  v10[0] = 0;
  if ( (int)ExpPoolFlagsToPoolType(Flags, 0, v10, v9, &v12) < 0 )
  {
    return ExAllocatePool2((POOL_FLAGS)Flags, NumberOfBytes, Tag);
  }
  v6 = v10[0];
  if ( (v10[0] & 2) == 0
    && ((VfRuleClasses & 0x40000) != 0
     && ViFnAutoFailInject
     && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"ExAllocatePoolWithTagPriority")
     || (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectPoolAllocationFailure(Tag & 0x7FFFFFFF)) )
  {
    ViPtLogPoolTraceWrapper(0LL, Tag, NumberOfBytes, 0);
    if ( (v6 & 0x10) != 0 )
    {
      goto LABEL_7;
    }
    return 0LL;
  }
  if ( (v6 & 8) != 0 )
  {
    v6 &= ~8u;
  }
  if ( (v6 & 0x10) != 0 )
  {
    v6 &= ~0x10u;
  }
  if ( VfExAllocPoolInternal == (__int64 (__fastcall *)(__int64))pXdvExAllocatePool2[0] || !pXdvExAllocatePool2[0] )
  {
    return ExAllocatePool2((POOL_FLAGS)Flags, NumberOfBytes, Tag);
  }
  LODWORD(v8) = 32;
  result = (PVOID)guard_dispatch_icall_no_overrides(
                    v6 | 0x80u,
                    0LL,
                    NumberOfBytes,
                    Tag,
                    v8,
                    0LL,
                    0,
                    retaddr,
                    VfHandlePoolAlloc);
  if ( !result && (Flags & 0x20) != 0 )
  {
LABEL_7:
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
