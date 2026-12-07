/*
 * XREFs of RtlpHpPgGetUserSize
 * Callers:
 *     RtlpHpExtrasGet
 *     RtlpHpReallocComputeSizes
 *     RtlpHpSegReportPageRange
 *     RtlpHpSizeHeap
 *     RtlpHpTagAllocateHeap
 *     RtlpHpTagFreeHeap
 *     RtlSizeHeap
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpPgFindBusyDescriptor
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpPgGetUserSize(_RTL_SRWLOCK *a1, __int64 a2, int *a3)
{
  unsigned __int64 v6; // rsi
  __int64 BusyDescriptor; // rax

  v6 = -1LL;
  RtlAcquireSRWLockExclusive(a1 + 12);
  BusyDescriptor = RtlpHpPgFindBusyDescriptor((__int64)a1, (a2 & 0xFFFFFFFFFFFFF000uLL) - 4096);
  if ( BusyDescriptor )
  {
    if ( a3 )
    {
      *a3 = *(unsigned __int8 *)(BusyDescriptor + 24) >> 7;
    }
    v6 = (unsigned int)(*(_DWORD *)(BusyDescriptor + 40) - 0x2000)
       - (unsigned __int64)(*(_BYTE *)(BusyDescriptor + 24) & 0x7F)
       - 16LL * *(unsigned __int8 *)(BusyDescriptor + 26)
       - ((unsigned __int64)*(unsigned __int8 *)(BusyDescriptor + 25) >> 4);
  }
  RtlReleaseSRWLockExclusive(a1 + 12);
  return v6;
}
