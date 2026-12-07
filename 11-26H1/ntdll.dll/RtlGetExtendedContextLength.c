/*
 * XREFs of RtlGetExtendedContextLength
 * Callers:
 *     PsspCaptureThreadInformation
 *     PsspInitializeContextOrExtendedContext
 * Callees:
 *     RtlGetExtendedContextLength3
 *     RtlpValidateContextFlags2
 */

NTSTATUS RtlGetExtendedContextLength(ULONG ContextFlags, PULONG ContextLength)
{
  NTSTATUS result; // eax
  unsigned __int64 v5; // r8
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  result = RtlpValidateContextFlags2(ContextFlags, &v6, &SharedUserData.XState.EnabledFeatures);
  if ( result >= 0 )
  {
    v5 = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v5 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures;
    }
    return RtlGetExtendedContextLength3(ContextFlags, ContextLength, v5, 2147353560LL);
  }
  return result;
}
