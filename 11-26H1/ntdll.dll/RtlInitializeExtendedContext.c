/*
 * XREFs of RtlInitializeExtendedContext
 * Callers:
 *     PsspInitializeContextOrExtendedContext
 * Callees:
 *     RtlInitializeExtendedContext2
 *     RtlpValidateContextFlags2
 */

NTSTATUS RtlInitializeExtendedContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT_EX *ContextEx)
{
  NTSTATUS result; // eax
  ULONG64 v7; // r9
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  result = RtlpValidateContextFlags2(ContextFlags, &v8, &SharedUserData.XState.EnabledFeatures);
  if ( result >= 0 )
  {
    v7 = 0LL;
    if ( (v8 & 2) != 0 )
    {
      v7 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures;
    }
    return RtlInitializeExtendedContext2(Context, ContextFlags, ContextEx, v7);
  }
  return result;
}
