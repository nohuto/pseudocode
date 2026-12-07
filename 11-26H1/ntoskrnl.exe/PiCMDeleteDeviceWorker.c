/*
 * XREFs of PiCMDeleteDeviceWorker
 * Callers:
 *     PiCMDeleteDevice
 *     PiSwIrpCleanup
 * Callees:
 *     _CmDeleteDevice
 *     _CmGetDeviceStatus
 *     _CmIsRootDevice
 *     _CmIsRootEnumeratedDevice
 *     _CmValidateDeviceName
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiQueueDeviceRequest
 *     PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     RtlInitUnicodeStringEx
 *     ZwPlugPlayControl
 */

__int64 __fastcall PiCMDeleteDeviceWorker(WCHAR *SourceString)
{
  int inited; // ebx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v4; // rax
  unsigned int v6; // [rsp+30h] [rbp-19h]
  PVOID P; // [rsp+40h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-1h] BYREF
  UNICODE_STRING v9; // [rsp+58h] [rbp+Fh] BYREF
  UNICODE_STRING PnPControlData; // [rsp+68h] [rbp+1Fh] BYREF
  __int128 v11; // [rsp+78h] [rbp+2Fh]
  __int64 v12; // [rsp+88h] [rbp+3Fh]
  int v13; // [rsp+B8h] [rbp+6Fh] BYREF
  int v14; // [rsp+C0h] [rbp+77h] BYREF
  int v15; // [rsp+C8h] [rbp+7Fh] BYREF

  v13 = 0;
  v15 = 0;
  v12 = 0LL;
  DestinationString = 0LL;
  P = 0LL;
  PnPControlData = 0LL;
  v14 = 0;
  v11 = 0LL;
  v9 = 0LL;
  inited = CmValidateDeviceName((__int64)SourceString, SourceString);
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  if ( CmIsRootDevice(SourceString) )
  {
    return (unsigned int)-1073741811;
  }
  inited = PiPnpRtlBeginOperation((__int64 **)&P);
  if ( inited >= 0 )
  {
    if ( (int)CmGetDeviceStatus(*(__int64 *)&PiPnpRtlCtx, SourceString, 0LL, &v13, &v15, &v14, v6) >= 0
      && (v13 & 2) != 0 )
    {
      if ( (v13 & 0x2001) == 1 )
      {
        inited = -1073741808;
        goto LABEL_20;
      }
      inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
      if ( inited >= 0 )
      {
        PpDevNodeLockTree(3);
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
        PpDeviceRegistration(&DestinationString.Length, 0, 0LL, 1);
        inited = CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, SourceString, 0);
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegion();
        PpDevNodeUnlockTree(3);
        if ( inited >= 0 )
        {
          PnPControlData = 0LL;
          v12 = 0LL;
          v11 = 0LL;
          if ( RtlInitUnicodeStringEx(&PnPControlData, SourceString) >= 0 )
          {
            *(_QWORD *)&v11 = 0x4000000000001LL;
            ZwPlugPlayControl(PlugPlayControlDeviceStatus, &PnPControlData, 0x28u);
          }
LABEL_18:
          if ( RtlInitUnicodeStringEx(&v9, SourceString) >= 0 )
          {
            PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance(&v9.Length);
          }
        }
      }
    }
    else
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
      if ( inited >= 0 )
      {
        PpDevNodeLockTree(3);
        v4 = KeGetCurrentThread();
        --v4->KernelApcDisable;
        ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
        PpDeviceRegistration(&DestinationString.Length, 0, 0LL, 1);
        inited = CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, SourceString, 0);
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegion();
        PpDevNodeUnlockTree(3);
        if ( inited >= 0 )
        {
          if ( CmIsRootEnumeratedDevice(SourceString)
            && RtlInitUnicodeStringEx(&DestinationString, L"HTREE\\ROOT\\0") >= 0 )
          {
            PiQueueDeviceRequest((__int64)&DestinationString, 8, 1, 0LL);
          }
          goto LABEL_18;
        }
      }
    }
  }
LABEL_20:
  if ( P )
  {
    PiPnpRtlEndOperation((char *)P);
  }
  return (unsigned int)inited;
}
