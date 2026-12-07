/*
 * XREFs of RawInputManagerDeviceObjectReference
 * Callers:
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     HMCreateHandleForObject
 *     RIMFindSiblingMouseDeviceWorker
 *     RIMFindSiblingPointerDeviceForMouseWorker
 *     RIMFindTouchDigitizerWithSize
 *     RIMHandleTTMDeviceArrival
 *     rimOnPnpArrived
 *     rimQueueCompleteFrame
 *     RIMStartDeviceSpecificRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RawInputManagerDeviceObjectReference(void *a1)
{
  NTSTATUS v1; // ebx

  v1 = ObReferenceObjectByPointer(a1, 3u, ExRawInputManagerObjectType, 0);
  if ( v1 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 895);
  }
  return (unsigned int)v1;
}
