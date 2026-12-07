/*
 * XREFs of SepCaptureAuditPolicy
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall SepCaptureAuditPolicy(
        volatile void *Source,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  PVOID PoolWithTag; // rcx

  if ( a2 )
  {
    ProbeForRead(Source, 0x1FuLL, 4u);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, 0x1FuLL, 'aPeS');
  *a7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  if ( a2 )
  {
    RtlCopyFromUser(PoolWithTag, Source, 0x1FuLL);
  }
  else
  {
    RtlCopyVolatileMemory(PoolWithTag, Source, 0x1FuLL);
  }
  return 0LL;
}
