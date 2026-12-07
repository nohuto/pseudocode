/*
 * XREFs of ExpInitSystemPhase1
 * Callers:
 *     ExInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeProcessor
 *     ExpAeThresholdInitialization
 *     ExpEventInitialization
 *     ExpGetProductInfoSuiteTypeMap
 *     ExpHeapInitPhase1
 *     ExpInitializeCallbacks
 *     ExpInitializeCrossVmIntegration
 *     ExpInitializeSvm
 *     ExpKeyedEventInitialization
 *     ExpMutantInitialization
 *     ExpPrmInitialization
 *     ExpProfileInitialization
 *     ExpSaInitialize
 *     ExpSemaphoreInitialization
 *     ExpTimerInitialization
 *     ExpWin32Initialization
 *     ExpWorkerFactoryInitialization
 *     ExpWorkerInitialization
 *     ExRegisterHost
 *     Feature_Servicing_DisallowSharedLockImplicitUpgrade__private_IsEnabledDeviceUsageNoInline
 *     KeQueryMaximumProcessorCountEx
 *     RtlGetProductInfo
 *     UcInitialize
 */

char __fastcall ExpInitSystemPhase1(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v3; // edi
  unsigned int i; // ebx
  bool v5; // di
  bool v6; // bl
  bool v7; // di
  bool v8; // bl
  char v9; // di
  char v10; // bl
  char v11; // di
  char v12; // bl
  bool v13; // al
  char v14; // bl
  char v15; // di
  _QWORD *Pool2; // rax
  char v17; // bl
  char v18; // di
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v24; // [rsp+30h] [rbp-48h] BYREF
  __int64 v25; // [rsp+38h] [rbp-40h]
  _QWORD v26[7]; // [rsp+40h] [rbp-38h] BYREF
  ULONG ReturnedProductType; // [rsp+B0h] [rbp+38h] BYREF

  ExpSpinCycleCount = 0;
  if ( KeQueryMaximumProcessorCountEx(0xFFFFu) > 1 )
  {
    ExpSpinCycleCount = 10240;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_DisallowSharedLockImplicitUpgrade__private_IsEnabledDeviceUsageNoInline();
  ExpHostListLock = 0LL;
  ExpKeyManipLock = 0LL;
  ExpSysDbgLock = 0LL;
  qword_140FD9070 = (__int64)&ExpHostList;
  ExpPushLockAllowImplicitUpgrade = IsEnabledDeviceUsageNoInline == 0;
  ExpHostList = (__int64)&ExpHostList;
  ExpPlatformBinaryLock = 0LL;
  v3 = ExpWorkerInitialization();
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    ExInitializeProcessor(KiProcessorBlock[i], 0);
  }
  v5 = ExpEventInitialization() && v3 >= 0;
  v6 = ExpMutantInitialization() && v5;
  v7 = ExpAeThresholdInitialization() != 0 && v6;
  v8 = ExpInitializeCallbacks() != 0 && v7;
  v9 = ExpSemaphoreInitialization() && v8;
  v10 = ExpTimerInitialization() ? v9 : 0;
  v11 = ExpSaInitialize() != 0 ? v10 : 0;
  v12 = ExpHeapInitPhase1() != 0 ? v11 : 0;
  v13 = ExpProfileInitialization();
  ExpUuidLock = 0LL;
  v14 = v13 ? v12 : 0;
  ExpUuidLastTimeAllocated = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v15 = 0;
  if ( ExpKeyedEventInitialization() >= 0 )
  {
    v15 = v14;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, ' fnW');
  ExpWnfDispatcher = (__int64)Pool2;
  if ( Pool2 )
  {
    *Pool2 = 3148040LL;
    Pool2[2] = 0LL;
    Pool2[5] = 0LL;
    Pool2[3] = ExpWnfWorkItemRoutine;
    Pool2[4] = 0LL;
    Pool2[1] = 0LL;
    UcInitialize(2);
  }
  else
  {
    v15 = 0;
  }
  v17 = ExpWin32Initialization() ? v15 : 0;
  v18 = 0;
  if ( (int)ExpWorkerFactoryInitialization() >= 0 )
  {
    v18 = v17;
  }
  v19 = ExpMicrocodeInitialization(1LL);
  if ( v19 < 0 && v19 != -1073741637 )
  {
    v18 = 0;
  }
  ExpPrmInitialization((_QWORD *)(*(_QWORD *)(a1 + 240) + 2600LL));
  ReturnedProductType = 0;
  v24 = 0LL;
  LODWORD(v25) = 0;
  if ( RtlGetProductInfo(6u, 0, 0, 0, &ReturnedProductType)
    && ReturnedProductType != -1412584499
    && ExpGetProductInfoSuiteTypeMap(ReturnedProductType, (__int64)&v24)
    && SharedUserData.NtProductType != (_DWORD)v25
    && (SharedUserData.NtProductType != NtProductLanManNt || (_DWORD)v25 != 3) )
  {
    *(_DWORD *)(MmWriteableSharedUserData + 612) = v25;
  }
  v26[0] = 65537LL;
  v26[1] = &v24;
  v26[2] = 1LL;
  v26[3] = ExpPcwHostCallback;
  LODWORD(v24) = 1;
  v25 = 0LL;
  v26[4] = 0LL;
  if ( (int)ExRegisterHost(&ExpPcwExtensionHost, v20, (__int64)v26) < 0 )
  {
    ExpPcwExtensionHost = 0LL;
  }
  ExpInitializeCrossVmIntegration(v22, v21);
  ExpInitializeSvm();
  return v18;
}
