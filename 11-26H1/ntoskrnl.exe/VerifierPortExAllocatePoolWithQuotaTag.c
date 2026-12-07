/*
 * XREFs of VerifierPortExAllocatePoolWithQuotaTag
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 *     ExAllocatePoolWithQuotaTag
 */

PVOID __fastcall VerifierPortExAllocatePoolWithQuotaTag(
        unsigned int PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        unsigned __int64 a4)
{
  __int64 v8; // rcx
  ULONG_PTR v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+30h] [rbp-48h]

  if ( (MmVerifierData & 8) != 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process == PsIdleProcess )
    {
      CarReportRuleViolationFromNt(196, 266LL, 0LL, 0LL, 0LL, 3u, a4);
    }
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 )
    {
      CarReportRuleViolationFromNt(196, 267LL, 0LL, 0LL, 0LL, 3u, a4);
    }
  }
  v8 = PoolType & 0xFFFFFFF7;
  if ( (PoolType & 8) == 0 )
  {
    v8 = PoolType;
  }
  if ( (VfRuleClasses & 0x400000) != 0 && (MmVerifierData & 1) == 0 )
  {
    return ExAllocatePoolWithQuotaTag((POOL_TYPE)v8, NumberOfBytes, Tag);
  }
  LODWORD(v8) = v8 | 0x80;
  LODWORD(v11) = 0;
  LODWORD(v10) = 32;
  return (PVOID)guard_dispatch_icall_no_overrides(v8, 0LL, NumberOfBytes, Tag, v10, 0LL, v11, a4, VfHandlePoolAlloc);
}
