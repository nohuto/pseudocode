/*
 * XREFs of RtlWriteULong64ToUser
 * Callers:
 *     GdiProcessCallout
 *     NtDCompositionCreateAndBindSharedSection
 *     NtDCompositionCreateBufferCollection
 *     NtDCompositionCreateChannel
 *     NtDCompositionCreateSharedResourceHandle
 *     NtDCompositionCreateSynchronizationObject
 *     NtDCompositionDuplicateHandleToProcess
 *     NtDCompositionGetConnectionBatch
 *     NtMITActivateInputProcessing
 *     NtRIMQueryDevicePath
 *     NtUserCreateActivationObject
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserGetPointerDeviceInputSpace
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     RIMAddInjectionDeviceOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMEnableMonitorMappingForDevice
 *     RIMGetDevicePropertiesLockfree
 *     RIMHandleAnySignalledReadsOnDestroyed
 *     rimObsAddInputObserver
 *     rimObsCopyMessage
 *     rimProcessInput
 *     RIMRegisterForInputWithCallbacks
 *     RtlWriteULong64ToUser$thunk$4480820996488585629
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteULong64ToUser(WPP_TRACE_CONTROL_BLOCK *a1, __int64 a2)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  a1->Callback = (WMIENTRY_NEW)a2;
}
