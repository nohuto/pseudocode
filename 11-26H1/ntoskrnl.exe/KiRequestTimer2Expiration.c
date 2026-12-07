/*
 * XREFs of KiRequestTimer2Expiration
 * Callers:
 *     KeSetTimer2
 *     KiAdjustTimer2DueTimes
 * Callees:
 *     HalpInterruptSendIpi
 *     HalRequestSoftwareInterrupt
 *     KiSetDpcRequestFlag
 */

__int64 KiRequestTimer2Expiration()
{
  int v0; // edi
  __int64 v1; // rbx
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+2Ch] [rbp-1Ch]

  v0 = KiClockTimerOwner;
  v1 = KiProcessorBlock[(unsigned int)KiClockTimerOwner];
  result = KiSetDpcRequestFlag((unsigned __int16 *)(v1 + 14652), 8);
  if ( (result & 0xA9) == 0 )
  {
    result = (__int64)KeGetCurrentPrcb();
    if ( result == v1 )
    {
      if ( *(_BYTE *)(v1 + 32) )
      {
        *(_BYTE *)(v1 + 6) = 1;
      }
      else
      {
        return HalRequestSoftwareInterrupt(2);
      }
    }
    else
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v4 = 6LL;
      v5 = v0;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      v6 = 0LL;
      return HalpInterruptSendIpi((__int64)&v4, 0x2Fu);
    }
  }
  return result;
}
