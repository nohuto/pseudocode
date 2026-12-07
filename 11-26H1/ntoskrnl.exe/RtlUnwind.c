/*
 * XREFs of RtlUnwind
 * Callers:
 *     __longjmp_internal
 *     _local_unwind
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlUnwindEx
 */

void RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
  ULONG v4; // edi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  void *v11; // rsp
  void *v12; // rsp
  PCONTEXT_EX ContextLength; // [rsp+30h] [rbp+0h] BYREF

  LODWORD(ContextLength) = 0;
  v4 = 1048651;
  if ( ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) == 0 )
  {
    v4 = 1048587;
  }
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v4 = 1048779;
    if ( ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) == 0 )
    {
      v4 = 1048715;
    }
  }
  RtlGetExtendedContextLength2(
    v4,
    (PULONG)&ContextLength,
    ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) != 0LL
  ? 0x80000
  : 0);
  v9 = (unsigned int)ContextLength + 15LL;
  if ( v9 <= (unsigned int)ContextLength )
  {
    v9 = 0xFFFFFFFFFFFFFF0LL;
  }
  v10 = v9 & 0xFFFFFFFFFFFFFFF0uLL;
  v11 = alloca(v10);
  v12 = alloca(v10);
  RtlInitializeExtendedContext2(
    (PCONTEXT)&ContextLength,
    v4,
    &ContextLength,
    ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) != 0LL
  ? 0x80000
  : 0);
  RtlUnwindEx(TargetFrame, TargetIp, ExceptionRecord, ReturnValue, (PCONTEXT)&ContextLength, 0LL);
}
