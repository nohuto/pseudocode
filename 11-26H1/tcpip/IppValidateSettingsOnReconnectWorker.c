/*
 * XREFs of IppValidateSettingsOnReconnectWorker @ 0x140125F20
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppDetectGatewayReachability @ 0x140098E1C (IppDetectGatewayReachability.c)
 *     IppResetAutoConfiguredSettings @ 0x1400CC2BC (IppResetAutoConfiguredSettings.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 */

void __fastcall IppValidateSettingsOnReconnectWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = *Context;
  v3 = (__int64)Context[1];
  v4 = *((unsigned int *)Context + 4);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  IoFreeWorkItem(v2);
  ExFreePoolWithTag(Context, 0);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 376), &v7);
  if ( (*(_BYTE *)(v3 + 393) & 4) != 0 && *(_QWORD *)(v3 + 80) == v4 )
  {
    RtlReleaseReadLock(v3 + 376, v7);
    if ( !IppDetectGatewayReachability((_QWORD *)v3) )
    {
      RtlAcquireWriteLock(v3 + 376, &LockHandle);
      if ( (*(_BYTE *)(v3 + 393) & 4) != 0 && *(_QWORD *)(v3 + 80) == v4 )
      {
        if ( (byte_14023682E & 2) != 0 )
          McTemplateK0d_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_VALIDATE_SETTINGS_ON_RECONNECT,
            &MICROSOFT_TCPIP_PROVIDER,
            *(unsigned int *)(v3 + 8));
        IppResetAutoConfiguredSettings(v3, 0LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    RtlReleaseReadLock(v3 + 376, v7);
  }
  IppDereferenceInterface((PVOID)v3);
}
