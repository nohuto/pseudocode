/*
 * XREFs of PciRcec_Start
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition
 *     PciCancelStateTransition
 *     PciCommitStateTransition
 *     PciRcecEnableInterrupts
 *     PciRcecProcessStartResources
 */

__int64 __fastcall PciRcec_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  NTSTATUS started; // eax
  unsigned __int32 v7; // edi
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp+18h] BYREF

  QpcTimeStamp = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x20uLL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFF7FFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFEFFFuLL);
  result = PciBeginStateTransition(a3, 1LL);
  if ( (int)result >= 0 )
  {
    started = PciRcecProcessStartResources(a3, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16));
    v7 = started;
    if ( started < 0 )
    {
      PciCancelStateTransition(a3, 1, started);
    }
    else
    {
      if ( (*(_BYTE *)(a3 + 88) & 0x40) != 0 )
      {
        PciRcecEnableInterrupts(a3);
      }
      PciCommitStateTransition(a3, 1);
      *(_QWORD *)(a3 + 2368) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    }
    return v7;
  }
  return result;
}
