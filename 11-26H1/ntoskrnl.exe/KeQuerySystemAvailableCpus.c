/*
 * XREFs of KeQuerySystemAvailableCpus
 * Callers:
 *     PsQuerySystemAvailableCpusCount
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     RtlBeginReadTickLock
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall KeQuerySystemAvailableCpus(struct _KAFFINITY_EX *a1, _QWORD *a2, ULONGLONG *a3, _DWORD *a4)
{
  ULONGLONG TickLock; // rbx
  __int64 result; // rax

  TickLock = KiSystemAvailableCpusSequence;
  if ( a2 && *a2 == KiSystemAvailableCpusSequence )
  {
    result = 2147483698LL;
  }
  else
  {
    do
    {
      TickLock = RtlBeginReadTickLock(&KiSystemAvailableCpusSequence);
      if ( a1 )
      {
        RtlpCopyAffinityEx(a1, a1->Size, &KiSystemAvailableCpus);
      }
      if ( a4 )
      {
        *a4 = RtlCountSetBitsAffinityEx(&KiSystemAvailableCpus.Count);
      }
    }
    while ( KiSystemAvailableCpusSequence != TickLock );
    result = 0LL;
  }
  *a3 = TickLock;
  return result;
}
