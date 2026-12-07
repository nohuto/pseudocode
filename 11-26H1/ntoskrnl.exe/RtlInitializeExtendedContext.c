/*
 * XREFs of RtlInitializeExtendedContext
 * Callers:
 *     KiContinuePreviousModeUser
 *     KiUnwindUserSspForApcContextCopyBypass
 *     KyRaiseException
 *     PspGetContextThreadInternal
 *     PspGetSetContextInternal
 *     PspSetContextThreadInternal
 * Callees:
 *     RtlInitializeExtendedContext2
 */

NTSTATUS RtlInitializeExtendedContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT_EX *ContextEx)
{
  bool v5; // cl
  char v6; // cl
  char v7; // dl
  ULONG64 v9; // r9

  if ( (ContextFlags & 0x27FFFF80) != 0x10000
    && (ContextFlags & 0x7FFFF20) != 0x100000
    && ((ContextFlags & 0x200000) == 0 || (ContextFlags & 0x7DFFFF0) != 0)
    && (ContextFlags & 0x7FFFF00) != 0x400000 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  if ( (ContextFlags & 0x400020) != 0x400020 )
  {
    v5 = (ContextFlags & 0x100040) != 1048640 && (ContextFlags & 0x10040) != 65600;
  }
  if ( v5 )
  {
    v6 = 1;
    v7 = 5;
  }
  else
  {
    if ( !SharedUserData.XState.EnabledFeatures )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v6 = 3;
    v7 = 7;
  }
  if ( (ContextFlags & 0x100080) == 0x100080 )
  {
    if ( !(_BYTE)KiKernelCetEnabled )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v6 = v7;
  }
  v9 = 0LL;
  if ( (v6 & 2) != 0 )
  {
    v9 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
  }
  return RtlInitializeExtendedContext2(Context, ContextFlags, ContextEx, v9);
}
