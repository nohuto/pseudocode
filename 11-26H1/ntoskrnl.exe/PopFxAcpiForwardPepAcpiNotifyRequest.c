/*
 * XREFs of PopFxAcpiForwardPepAcpiNotifyRequest
 * Callers:
 *     PopFxProcessWork
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoReleaseRemoveLockEx
 *     PopFxBugCheck
 *     PopFxFindAndReferenceAcpiDevice
 */

void __fastcall PopFxAcpiForwardPepAcpiNotifyRequest(ULONG_PTR BugCheckParameter2, int *a2)
{
  __m256i v4; // [rsp+20h] [rbp-28h] BYREF

  memset(&v4, 0, 28);
  if ( (int)PopFxFindAndReferenceAcpiDevice(BugCheckParameter2) >= 0 )
  {
    if ( !*(_QWORD *)(BugCheckParameter2 + 80) )
    {
      PopFxBugCheck(0x668uLL, BugCheckParameter2, *a2, 0LL);
    }
    *(_OWORD *)&v4.m256i_u64[1] = *((unsigned __int64 *)&PopFxPlatformInterface + 1);
    v4.m256i_i64[0] = 0LL;
    v4.m256i_i64[3] = (__int64)a2;
    guard_dispatch_icall_no_overrides((__int64)&v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BugCheckParameter2 + 312), (PVOID)0x66466F50, 0x20u);
  }
}
