/*
 * XREFs of PoInitHiberServices
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BcdCloseStore
 *     BiOpenStoreWithHash
 *     ExIsSoftBoot
 *     Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline
 *     PopAcquirePolicyLock
 *     PopAcquireTransitionLock
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopBcdClearPendingResume
 *     PopBcdEstablishResumeObject
 *     PopHibernateEvaluation
 *     PopInitializeHibernateGlobals
 *     PopReleasePolicyLock
 *     PopReleaseTransitionLock
 *     PopSubscribeHibernatePolicyWnf
 *     PopTraceHibernatePolicyUpdate
 *     PopUpdateDeviceFamily
 *     RtlInitUnicodeString
 */

NTSTATUS PoInitHiberServices()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  HANDLE v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  NTSTATUS result; // eax
  bool v11; // [rsp+30h] [rbp+8h] BYREF
  HANDLE BcdStoreHandle; // [rsp+38h] [rbp+10h] BYREF

  BcdStoreHandle = 0LL;
  v11 = 0;
  RtlInitUnicodeString(&PoHiberFileRoot, L"\\OSDataRoot");
  PopInitializeHibernateGlobals();
  v0 = PopHiberFileTypeReg;
  if ( PopHiberFileTypeReg != -1 || (v0 = PopHiberFileTypeDefaultReg, PopHiberFileTypeDefaultReg != -1) )
  {
    PopHiberFileType = v0;
  }
  PopAcquireTransitionLock(2);
  PopAcquirePolicyLock();
  v1 = PopAllowHibernateReg;
  PopHibernateEvaluation(1, 1, &v11);
  PopReleasePolicyLock();
  PopReleaseTransitionLock(2);
  LOBYTE(v2) = v11;
  PopTraceHibernatePolicyUpdate(v1, v2);
  if ( !ExIsSoftBoot()
    && (v11 || !PopHiberBootOptimizationEnabledReg)
    && (int)BiOpenStoreWithHash(v3, 2u, v4, (unsigned __int64 *)&BcdStoreHandle) >= 0 )
  {
    v5 = BcdStoreHandle;
    PopBcdEstablishResumeObject(BcdStoreHandle, 0LL);
    PopBcdClearPendingResume(v5);
    BcdCloseStore(v5);
  }
  PopSubscribeHibernatePolicyWnf();
  PopAdaptiveClearInitialSystemPowerState(v7, v6, v8);
  if ( *((_QWORD *)&xmmword_140E67B60 + 1) )
  {
    guard_dispatch_icall_no_overrides(v9);
  }
  if ( (unsigned int)Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline() )
  {
    PopUpdateDeviceFamily(0LL);
  }
  if ( (unsigned int)Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline() )
  {
    PopUpdateDeviceFamily(0LL);
  }
  result = Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline();
  if ( result )
  {
    return PopUpdateDeviceFamily(0LL);
  }
  return result;
}
