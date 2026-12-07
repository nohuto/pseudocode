/*
 * XREFs of Phase1InitializationIoReady
 * Callers:
 *     Phase1Initialization
 * Callees:
 *     BootApplicationPersistentDataProcess
 *     CarInitLogging
 *     CarReportUnusualShutdown
 *     CcInitializeCacheManager
 *     CmInitSystem2
 *     EmInitSystem
 *     ExInitializeNls
 *     ExInitializePrmContext
 *     ExLogTimeZoneInformation
 *     ExLookasideMgrsStart
 *     ExNotifyWithProcessing
 *     ExQueryBootEntropyInformation
 *     InbvSetProgressBarSubset
 *     InitSafeBoot
 *     IoCreateDriver
 *     KasanInitSystem
 *     KeBugCheck
 *     KeInitializeClock
 *     KeInitSystem
 *     KiInitializeReservedCpuSets
 *     MmInitSystem
 *     MmInitSystemDll
 *     ObInitSystem
 *     PoInitSystem
 *     PsInitSystem
 *     RtlpInitializeNonVolatileFlush
 *     SaveNodeDistanceInformation
 *     SeRmInitPhase1
 *     SmInitSystem
 *     StartFirstUserProcess
 *     sub_140A7588C
 *     TlgRegisterAggregateProvider
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     VfClearVerifierSettings
 *     VfNotifyVerifierOfEvent
 *     VmInitSystem
 */

NTSTATUS __fastcall Phase1InitializationIoReady(_QWORD *a1, char a2)
{
  int Driver; // eax
  int v5; // eax
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  int inited; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  __int64 v15; // rdx

  RtlpInitializeNonVolatileFlush();
  Driver = IoCreateDriver(ExpInternalDriverObjectName, ExpInternalDriverObjectEntry);
  if ( Driver < 0 )
  {
    KeBugCheckEx(0x32u, Driver, 0xEuLL, 0LL, 0LL);
  }
  v5 = ExLookasideMgrsStart();
  if ( v5 < 0 )
  {
    KeBugCheckEx(0x32u, v5, 0xFuLL, 1uLL, 0LL);
  }
  v6 = ExInitializeNls();
  if ( v6 < 0 )
  {
    KeBugCheckEx(0x32u, v6, 7uLL, 0LL, 0LL);
  }
  LOBYTE(v7) = CmStateSeparationEnabled != 0;
  v8 = ExpInitializeStateSeparationPhase1(v7);
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -1073741637 )
  {
    KeBugCheckEx(0x32u, 0LL, 0LL, 0LL, 0LL);
  }
  CmInitSystem2();
  inited = EmInitSystem(1, (__int64)a1, v9, v10);
  if ( inited < 0 )
  {
    KeBugCheckEx(0x32u, inited, 8uLL, 1uLL, 0LL);
  }
  TmInitSystemPhase2();
  InbvSetProgressBarSubset(0LL, 100LL);
  if ( InitSafeBootMode )
  {
    InitSafeBoot(a2);
  }
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E07388, 0LL, 0LL);
  SmInitSystem(3, v12, v13, v14);
  VmInitSystem(2);
  MmInitSystem(2, (ULONG_PTR)a1);
  CcInitializeCacheManager(2);
  ObInitSystem(2);
  SaveNodeDistanceInformation();
  if ( !PoInitSystem(3, (__int64)a1) )
  {
    KeBugCheck(0xA0u);
  }
  KeInitializeClock(2uLL, (__int64)a1);
  KiInitializeReservedCpuSets();
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E09230, 0LL, 0LL);
  if ( byte_140FC9B48 )
  {
    KasanInitSystem((__int64)a1, 2);
  }
  ExLogTimeZoneInformation();
  sub_140A7588C();
  if ( !PsInitSystem(2, a1) )
  {
    goto LABEL_24;
  }
  MmInitSystemDll();
  if ( !SeRmInitPhase1() )
  {
    KeBugCheck(0x6Cu);
  }
  BootApplicationPersistentDataProcess(3);
  if ( !PsInitSystem(3, a1) )
  {
LABEL_24:
    KeBugCheck(0x6Bu);
  }
  TlgRegisterAggregateProvider((__int64)&dword_140E06B20);
  StartFirstUserProcess();
  LODWORD(InitializationPhase) = InitializationPhase + 1;
  ExNotifyWithProcessing(ExCbPhase1InitComplete, 0LL, 0LL, 0LL);
  if ( ViVerifierEnabled )
  {
    CarInitLogging();
    VfNotifyVerifierOfEvent(5);
  }
  if ( VfClearanceFlag )
  {
    VfClearVerifierSettings();
  }
  if ( (*(_DWORD *)(a1[30] + 132LL) & 2) == 0 && !InitSafeBootMode )
  {
    CarReportUnusualShutdown(ViVerifierEnabled == 0);
  }
  ExQueryBootEntropyInformation(0LL);
  if ( !KeInitSystem(4, v15) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 2uLL, 0LL);
  }
  return ExInitializePrmContext();
}
