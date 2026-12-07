/*
 * XREFs of PsCreateSystemThread
 * Callers:
 *     CcInitializeAsyncReadForNodeHelper
 *     CcInitializePartition
 *     CcInitializePrivateVolumeCacheMap
 *     DifPsCreateSystemThreadWrapper
 *     DisplayBootBitmap
 *     EtwpStartLoggerThread
 *     ExpWorkerFactoryInitialization
 *     ExRegisterBootDevice
 *     FsRtlInitializeWorkerThread
 *     MiInitSystem
 *     PopCreatePowerThread
 *     PopDirectedDripsInitializePhase3
 *     PopFlushVolumes
 *     PspInitPhase0
 *     SeRmInitPhase1
 *     VfPendingInitPhase1
 *     VfPoolInitPhase1
 * Callees:
 *     PsCreateSystemThreadEx
 */

NTSTATUS __stdcall PsCreateSystemThread(
        PHANDLE ThreadHandle,
        ULONG DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PCLIENT_ID ClientId,
        PKSTART_ROUTINE StartRoutine,
        PVOID StartContext)
{
  return PsCreateSystemThreadEx(
           (__int64)ThreadHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           (ULONG_PTR)ProcessHandle,
           ClientId,
           (__int64)StartRoutine,
           (__int64)StartContext,
           0LL,
           0LL);
}
