/*
 * XREFs of IdpMainShutdown
 * Callers:
 *     IdpMainInit
 *     NlCleanup
 * Callees:
 *     IdpCalloutShutdown
 *     IdpQosShutdown
 *     IdpStateShutdown
 *     WfpCleanupTimerManager
 */

void __fastcall IdpMainShutdown(__int64 a1, __int64 a2)
{
  REGHANDLE v2; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  gIdpShutdownInProgress = 1;
  DestinationString = 0LL;
  if ( gIdpDeviceObject )
  {
    IoDeleteDevice(gIdpDeviceObject);
    gIdpDeviceObject = 0LL;
  }
  if ( gIdpSymLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
    IoDeleteSymbolicLink(&DestinationString);
    gIdpSymLinkCreated = 0;
  }
  if ( gIdpDiagEventHandle )
  {
    FwpmEventProviderDestroy0(gIdpDiagEventHandle, a2);
    gIdpDiagEventHandle = 0LL;
  }
  v2 = gIdpOpEventHandle;
  if ( gIdpOpEventHandle )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    EtwUnregister(v2);
    gIdpOpEventHandle = 0LL;
  }
  IdpCalloutShutdown();
  IdpStateShutdown();
  IdpQosShutdown();
  if ( gIdpTimerManagerInit )
  {
    WfpCleanupTimerManager((__int64)gIdpTimerManager);
    gIdpTimerManagerInit = 0;
  }
}
