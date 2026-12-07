/*
 * XREFs of EQoSpCheckMinBwPolicyMixtureConflict
 * Callers:
 *     EQoSpIncrementPolicyEpoch
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 *     RtlULongLongMult
 */

NTSTATUS EQoSpCheckMinBwPolicyMixtureConflict()
{
  ULONG TimeIncrement; // eax
  NTSTATUS v1; // eax
  ULONGLONG v2; // rcx
  bool v3; // sf
  NTSTATUS result; // eax
  ULONGLONG pullResult; // [rsp+30h] [rbp+8h] BYREF

  pullResult = 0LL;
  TimeIncrement = KeQueryTimeIncrement();
  v1 = RtlULongLongMult(SharedUserData.TickCountQuad - EQoSpLastMinBwConflictCheckpoint, TimeIncrement, &pullResult);
  v2 = pullResult;
  v3 = v1 < 0;
  result = 711573504;
  if ( v3 )
  {
    v2 = -1LL;
  }
  if ( v2 >= 0xC92A69C000LL )
  {
    result = EQoSpPolicyWithMinBwCount;
    if ( EQoSpPolicyWithMinBwCount )
    {
      result = EQoSpPolicyWithMinBwCount;
      if ( EQoSpPolicyCount != EQoSpPolicyWithMinBwCount )
      {
        EQoSpLastMinBwConflictCheckpoint = SharedUserData.TickCountQuad;
        if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
        {
          return McTemplateK0_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &MinBwMixWarning, 0LL);
        }
      }
    }
  }
  return result;
}
