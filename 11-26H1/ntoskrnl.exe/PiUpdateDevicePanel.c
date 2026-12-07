/*
 * XREFs of PiUpdateDevicePanel
 * Callers:
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 * Callees:
 *     _CmUpdateDevicePanel
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PnpDeviceObjectToDeviceInstance
 *     ZwClose
 */

__int64 __fastcall PiUpdateDevicePanel(__int64 a1, HANDLE a2)
{
  int updated; // edi
  struct _KTHREAD *CurrentThread; // rax
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( a2 )
  {
    Handle = a2;
  }
  else
  {
    updated = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(a1 + 32), (__int64)&Handle, 131097);
    if ( updated < 0 )
    {
      goto LABEL_6;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  updated = CmUpdateDevicePanel(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(a1 + 48), Handle);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
LABEL_6:
  if ( Handle && Handle != a2 )
  {
    ZwClose(Handle);
  }
  return (unsigned int)updated;
}
