/*
 * XREFs of NtGetCurrentProcessorNumberEx
 * Callers:
 *     DifNtGetCurrentProcessorNumberExWrapper
 * Callees:
 *     RtlWriteUCharToUser
 *     RtlWriteUShortToUser
 */

ULONG NtGetCurrentProcessorNumberEx(PPROCESSOR_NUMBER ProcessorNumber)
{
  char PreviousMode; // bl
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned __int8 *p_Number; // rcx

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( PreviousMode )
  {
    RtlWriteUShortToUser(ProcessorNumber, CurrentPrcb->Group);
  }
  else
  {
    ProcessorNumber->Group = CurrentPrcb->Group;
  }
  p_Number = &ProcessorNumber->Number;
  if ( PreviousMode )
  {
    RtlWriteUCharToUser(p_Number, CurrentPrcb->GroupIndex);
  }
  else
  {
    *p_Number = CurrentPrcb->GroupIndex;
  }
  if ( PreviousMode )
  {
    RtlWriteUCharToUser(&ProcessorNumber->Reserved, 0);
  }
  else
  {
    ProcessorNumber->Reserved = 0;
  }
  return 0;
}
