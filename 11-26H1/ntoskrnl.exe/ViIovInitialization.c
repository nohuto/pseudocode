/*
 * XREFs of ViIovInitialization
 * Callers:
 *     VfIovPluginEntry
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeNPagedLookasideListInternal
 *     ExSetPoolFlags
 *     IoVerifierInit
 *     IovExpandIrpStackTracker
 *     IovExpandIrpTracker
 *     IovInitAiDb
 *     RtlRaiseStatus
 *     VfAvlInitializeTree
 *     VfMajorRegisterHandlers
 *     VfWdInit
 */

void __fastcall ViIovInitialization(__int64 a1, __int64 a2)
{
  _QWORD *Pool2; // rax
  int v3; // ecx

  LOBYTE(a1) = 15;
  IovIrpTrackerCount = 0;
  IovIrpStackTrackerCount = 0;
  if ( ((unsigned __int8)&IovIrpTrackerPageHead & 0xF) != 0
    || (IovIrpTrackerPageHead = 0LL, ((unsigned __int8)&IovIrpTrackerHead & 0xF) != 0)
    || (IovIrpTrackerHead = 0LL, ((unsigned __int8)&IovIrpStackTrackerPageHead & 0xF) != 0)
    || (IovIrpStackTrackerPageHead = 0LL, ((unsigned __int8)&IovIrpStackTrackerHead & 0xF) != 0) )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  IovIrpStackTrackerHead = 0LL;
  IovExpandIrpTracker(a1, a2);
  IovExpandIrpStackTracker();
  IovInitAiDb();
  IovRundown.Count = 0LL;
  if ( !VfIrpDatabaseInitialized )
  {
    ViIrpDatabaseLock = 0;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'tToI');
    ViIrpDatabase = Pool2;
    if ( Pool2 )
    {
      v3 = 256;
      do
      {
        Pool2[1] = Pool2;
        *Pool2 = Pool2;
        Pool2 += 2;
        --v3;
      }
      while ( v3 );
      ViIrpDatabaseAddressRanges = (__int64)Pool2;
      _InterlockedExchange(&VfIrpDatabaseInitialized, 1);
    }
  }
  if ( (VfRuleClasses & 0x400000) == 0 )
  {
    VfWdInit();
  }
  if ( !ViSessionDataInitialized )
  {
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&ViSessionDataLookaside,
      0LL,
      (void (__stdcall *)(PVOID))VfUtilFreePoolDispatchLevel,
      512,
      2600,
      1936749129,
      16,
      VfInitializedWithoutReboot);
    _InterlockedExchange(&ViSessionDataInitialized, 1);
  }
  if ( !ViPacketLookasideInitialized )
  {
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&ViPacketLookaside,
      0LL,
      (void (__stdcall *)(PVOID))VfUtilFreePoolCheckIRQL,
      512,
      256,
      1953526345,
      16,
      VfInitializedWithoutReboot);
    ViPacketLookasideInitialized = 1;
  }
  if ( !ViIsIrpCallDriverDataInitialized )
  {
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&ViIrpCallDriverDataList,
      0LL,
      (void (__stdcall *)(PVOID))VfUtilFreePoolCheckIRQL,
      512,
      216,
      1131442761,
      16,
      VfInitializedWithoutReboot);
    ViIsIrpCallDriverDataInitialized = 1;
  }
  VfMajorRegisterHandlers(
    0x1Bu,
    (__int64)VfPnpDumpIrpStack,
    (__int64)VfPnpVerifyNewRequest,
    (__int64)VfPnpVerifyIrpStackDownward,
    (__int64)VfPnpVerifyIrpStackUpward,
    (__int64)VfPnpIsSystemRestrictedIrp,
    (__int64)VfPnpAdvanceIrpStatus,
    0LL,
    0LL,
    0LL,
    0LL,
    (__int64)VfPnpTestStartedPdoStack,
    0LL);
  VfMajorRegisterHandlers(
    0x16u,
    (__int64)VfPowerDumpIrpStack,
    (__int64)VfPowerVerifyNewRequest,
    (__int64)VfPowerVerifyIrpStackDownward,
    (__int64)VfPowerVerifyIrpStackUpward,
    (__int64)VfPowerIsSystemRestrictedIrp,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    (__int64)VfPowerTestStartedPdoStack,
    0LL);
  VfMajorRegisterHandlers(
    0x17u,
    (__int64)VfWmiDumpIrpStack,
    (__int64)VfWmiVerifyNewRequest,
    (__int64)VfWmiVerifyIrpStackDownward,
    (__int64)VfWmiVerifyIrpStackUpward,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    (__int64)VfWmiTestStartedPdoStack,
    0LL);
  qword_140FF50F0 = 0LL;
  qword_140FF50B0 = (__int64)ViGenericVerifyIrpStackDownward;
  qword_140FF50A8 = (__int64)ViSpIoAllocateIrp_Exit;
  qword_140FF50B8 = (__int64)ViGenericVerifyIrpStackUpward;
  qword_140FF50A0 = (__int64)ViGenericDumpIrpStack;
  qword_140FF50D0 = (__int64)&ViGenericIsValidIrpStatus;
  qword_140FF50D8 = (__int64)ViGenericIsNewRequest;
  qword_140FF50E0 = (__int64)ViGenericVerifyNewIrp;
  qword_140FF50E8 = (__int64)ViSpIoAllocateIrp_Exit;
  qword_140FF50F8 = (__int64)ViGenericBuildIrpLogEntry;
  xmmword_140FF50C0 = 0LL;
  if ( !ViRemLockInitialized )
  {
    if ( (int)VfAvlInitializeTree(
                &ViRemLockAvl,
                32LL,
                136,
                (void (__cdecl *)(_RTL_AVL_TABLE *, PVOID))ViRemLockDelayFreeAvlNode) < 0 )
    {
      _InterlockedExchange(&ViRemLockAllocationFailures, 1);
    }
    else
    {
      _InterlockedExchange(&ViRemLockInitialized, 1);
    }
  }
  if ( !ViDevObjInitialized )
  {
    if ( (int)VfAvlInitializeTree(
                ViDevObjAvl,
                336LL,
                24,
                (void (__cdecl *)(_RTL_AVL_TABLE *, PVOID))ViRemLockDelayFreeAvlNode) < 0 )
    {
      _InterlockedExchange(&ViDevObjAllocationFailures, 1);
    }
    else
    {
      _InterlockedExchange(&ViDevObjInitialized, 1);
    }
  }
  if ( !ViIoCallbacksInitialized )
  {
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&ViIoCallbackStateLookaside,
      0LL,
      (void (__stdcall *)(PVOID))VfUtilFreePoolCheckIRQL,
      512,
      8,
      1330202198,
      16,
      VfInitializedWithoutReboot);
    _InterlockedExchange(&ViIoCallbacksInitialized, 1);
  }
  IovUtilVerifierEnabled = 1;
  IoVerifierInit(MmVerifierData);
  ExSetPoolFlags(0x10uLL);
}
