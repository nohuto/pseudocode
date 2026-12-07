/*
 * XREFs of RtlGetExtendedContextLength
 * Callers:
 *     KiContinuePreviousModeUser
 *     KiUnwindUserSspForApcContextCopyBypass
 *     KyRaiseException
 *     PspAllocateThread
 *     PspGetContextThreadInternal
 *     PspGetSetContextInternal
 *     PspSetContextThreadInternal
 * Callees:
 *     RtlGetExtendedContextLength2
 */

NTSTATUS RtlGetExtendedContextLength(ULONG ContextFlags, PULONG ContextLength)
{
  bool v4; // cl
  char v5; // cl
  char v6; // dl
  ULONG64 v8; // r8

  if ( (ContextFlags & 0x27FFFF80) != 0x10000
    && (ContextFlags & 0x7FFFF20) != 0x100000
    && ((ContextFlags & 0x200000) == 0 || (ContextFlags & 0x7DFFFF0) != 0)
    && (ContextFlags & 0x7FFFF00) != 0x400000 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = 0;
  if ( (ContextFlags & 0x400020) != 0x400020 )
  {
    v4 = (ContextFlags & 0x100040) != 1048640 && (ContextFlags & 0x10040) != 65600;
  }
  if ( v4 )
  {
    v5 = 1;
    v6 = 5;
  }
  else
  {
    if ( !SharedUserData.XState.EnabledFeatures )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v5 = 3;
    v6 = 7;
  }
  if ( (ContextFlags & 0x100080) == 0x100080 )
  {
    if ( !(_BYTE)KiKernelCetEnabled )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v5 = v6;
  }
  v8 = 0LL;
  if ( (v5 & 2) != 0 )
  {
    v8 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
  }
  return RtlGetExtendedContextLength2(ContextFlags, ContextLength, v8);
}
