/*
 * XREFs of ?EnsureServerVmBusInterface@@YAJXZ
 * Callers:
 *     ?CreateServerVmBusChannel@@YAJPEAX0PEAU_DEVICE_OBJECT@@U_GUID@@2PEBU_UNICODE_STRING@@PEAU_VMB_CHANNEL_STATE_CHANGE_CALLBACKS@@P6AXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@0II@ZP6AX5I@ZIPEAPEAU5@@Z
 *     ?Initialize@DXGVMBUSCHANNEL@@IEAAJPEAXAEBU_GUID@@1PEBU_UNICODE_STRING@@E@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 EnsureServerVmBusInterface(void)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v1; // rax
  __int64 v2; // rdi
  NTSTATUS DeviceObjectPointer; // eax
  PIRP v4; // rax
  _IRP *v5; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // eax
  __int64 v8; // rbx
  struct DXGGLOBAL *v9; // rax
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+7h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp+17h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C0h] [rbp+67h] BYREF
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp+6Fh] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGPUSHLOCK::AcquireExclusive((struct DXGGLOBAL *)((char *)Global + 936));
  if ( g_VgpuVmBusInterfaceRefCount )
  {
    ((void (__fastcall *)(__int64))qword_14016A500)(qword_14016A4F8);
    ++g_VgpuVmBusInterfaceRefCount;
    v1 = DXGGLOBAL::GetGlobal();
    *((_QWORD *)v1 + 118) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v1 + 117, 0);
    LODWORD(v2) = 0;
  }
  else
  {
    memset(&g_VgpuVmBusInterface, 0, 0x318uLL);
    DeviceObject = 0LL;
    FileObject = 0LL;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\RootVMBus\\kmcl_interface");
    DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x1F01FFu, &FileObject, &DeviceObject);
    v2 = DeviceObjectPointer;
    if ( DeviceObjectPointer >= 0 )
    {
      memset(&Event, 0, sizeof(Event));
      IoStatusBlock = 0LL;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v4 = IoBuildSynchronousFsdRequest(0x1Bu, DeviceObject, 0LL, 0, 0LL, &Event, &IoStatusBlock);
      v5 = v4;
      if ( v4 )
      {
        CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MinorFunction = 8;
        CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)&KMCL_PRIVATE_SERVER_INTERFACE_TYPE;
        CurrentStackLocation[-1].Parameters.Create.Options = 66328;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)&g_VgpuVmBusInterface;
        CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
        v5->IoStatus.Status = STATUS_NOT_SUPPORTED;
        Status = IofCallDriver(DeviceObject, v5);
        if ( Status == STATUS_PENDING )
        {
          Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          if ( !Status )
          {
            Status = IoStatusBlock.Status;
          }
        }
        if ( Status >= 0 )
        {
          g_VgpuVmBusInterfaceRefCount = 1;
        }
        else
        {
          v8 = Status;
          WdLogSingleEntry1(2LL, Status);
          WdLogGlobalForLineNumber = 17038;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"IoCallDriver failed: 0x%I64x",
            v8,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, -1073741670LL);
        WdLogGlobalForLineNumber = 17010;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"IoBuildSynchronousFsdRequest failed: 0x%I64x",
          -1073741670LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, DeviceObjectPointer);
      WdLogGlobalForLineNumber = 16987;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"IoGetDeviceObjectPointer failed: 0x%I64x",
        v2,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( FileObject )
    {
      ObfDereferenceObject(FileObject);
    }
    v9 = DXGGLOBAL::GetGlobal();
    *((_QWORD *)v9 + 118) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v9 + 117, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
