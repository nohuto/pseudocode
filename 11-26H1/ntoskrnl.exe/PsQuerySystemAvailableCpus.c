/*
 * XREFs of PsQuerySystemAvailableCpus
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     RtlBeginReadTickLock
 */

NTSTATUS PsQuerySystemAvailableCpus(PKAFFINITY_EX Affinity, PULONG64 ObservedSequenceNumber, PULONG64 SequenceNumber)
{
  NTSTATUS result; // eax
  ULONGLONG TickLock; // rbx

  if ( !Affinity || !SequenceNumber )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Affinity->Size < (unsigned __int16)KiActiveGroups )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  TickLock = KiSystemAvailableCpusSequence;
  if ( ObservedSequenceNumber && *ObservedSequenceNumber == KiSystemAvailableCpusSequence )
  {
    result = STATUS_NO_WORK_DONE;
  }
  else
  {
    do
    {
      TickLock = RtlBeginReadTickLock(&KiSystemAvailableCpusSequence);
      RtlpCopyAffinityEx(Affinity, Affinity->Size, &KiSystemAvailableCpus);
    }
    while ( KiSystemAvailableCpusSequence != TickLock );
    result = 0;
  }
  *SequenceNumber = TickLock;
  return result;
}
