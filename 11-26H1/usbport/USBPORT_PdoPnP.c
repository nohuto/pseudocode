/*
 * XREFs of USBPORT_PdoPnP @ 0x180009338
 * Callers:
 *     USBPORT_DispatchPnP @ 0x180007D60 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18000AC80 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_GetBusInterface @ 0x18000AFEC (USBPORT_GetBusInterface.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_TakePortControl @ 0x180029558 (MPf_TakePortControl.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x180033FA8 (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_GetIdString @ 0x18003441C (USBPORT_GetIdString.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1800345A0 (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x180035678 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_SetRhPnpState @ 0x180035850 (USBPORT_SetRhPnpState.c)
 *     USBPORT_StopRootHubPdo @ 0x1800358C0 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x180039EB0 (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003B854 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_Check_DCA_Enabled @ 0x180040750 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x18004079C (USBPORT_Check_ForcePortsHighSpeed_Enabled.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_PdoPnP(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // rsi
  unsigned __int64 Information; // r15
  ULONG_PTR v6; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int MinorFunction; // edx
  __int64 v9; // rax
  int BusInterface; // edi
  __int64 v11; // rcx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rdx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // r12
  _DWORD *v18; // rax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  _DEVICE_OBJECT *v22; // rcx
  PIRP v23; // rax
  _IRP *v24; // r12
  _IO_STACK_LOCATION *v25; // rax
  _IO_STACK_LOCATION *v26; // rcx
  unsigned int Flags; // eax
  unsigned int v28; // eax
  __int64 v29; // rax
  unsigned int Length; // ecx
  unsigned int v31; // ecx
  ULONG_PTR v32; // rbx
  __int64 IdString; // rax
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  ULONG_PTR v38; // rbx
  struct _KEVENT *p_Event; // rdi
  __int64 v40; // rbx
  void *Pool2; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  _QWORD *P; // [rsp+30h] [rbp-39h]
  unsigned __int8 Lock; // [rsp+38h] [rbp-31h]
  unsigned int Options; // [rsp+3Ch] [rbp-2Dh]
  struct _KEVENT Event; // [rsp+40h] [rbp-29h] BYREF
  int v51; // [rsp+58h] [rbp-11h]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+60h] [rbp-9h]
  _OWORD Src[5]; // [rsp+68h] [rbp-1h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  Information = Irp->IoStatus.Information;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  v6 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
  USBPORT_AssertSig(v6);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  *((_DWORD *)DeviceExtension + 17) = MinorFunction;
  DeviceExtension[(((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)DeviceExtension + 18, 1u) + 1) & 0xF)
                + 76] = MinorFunction;
  v9 = USBPORT_Core_AllocIoRequest(DeviceObject, Irp, 1886285904LL);
  P = (_QWORD *)v9;
  if ( v9 )
  {
    v11 = CurrentStackLocation->MinorFunction;
    if ( (unsigned int)v11 > 7 )
    {
      v19 = v11 - 8;
      if ( !v19 )
      {
        BusInterface = USBPORT_GetBusInterface(*((_QWORD *)DeviceExtension + 2), DeviceObject, Irp);
        goto LABEL_85;
      }
      v11 = (unsigned int)(v19 - 1);
      if ( (_DWORD)v11 )
      {
        v20 = v11 - 10;
        if ( !v20 )
        {
          Length = CurrentStackLocation->Parameters.Read.Length;
          if ( Length )
          {
            v31 = Length - 1;
            if ( v31 )
            {
              v11 = v31 - 1;
              if ( (_DWORD)v11 )
              {
                v17 = (void *)v9;
                if ( (_DWORD)v11 == 1 )
                {
                  Information = 0LL;
                  BusInterface = 0;
                }
                else
                {
                  BusInterface = Irp->IoStatus.Status;
                }
                goto LABEL_86;
              }
              Information = 0LL;
              goto LABEL_24;
            }
            v32 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
            USBPORT_AssertSig(v32);
            IdString = USBPORT_GetIdString(
                         *((_QWORD *)DeviceExtension + 2),
                         *(unsigned __int16 *)(v32 + 1364),
                         *(unsigned __int16 *)(v32 + 1366),
                         *(unsigned __int8 *)(v32 + 1368));
            v11 = *((_QWORD *)DeviceExtension + 2);
            Information = IdString;
            v34 = *(_QWORD *)(v11 + 64);
            if ( *(_QWORD *)(v34 + 40) )
            {
              v35 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32);
              v36 = *(_QWORD *)(v34 + 40);
              v35 *= 32LL;
              *(_DWORD *)(v35 + v36) = 1684625224;
              *(_QWORD *)(v35 + v36 + 8) = Information;
              *(_QWORD *)(v35 + v36 + 16) = 0LL;
              *(_QWORD *)(v35 + v36 + 24) = 0LL;
            }
            BusInterface = 0;
          }
          else
          {
            v51 = *(_DWORD *)L"";
            v37 = *((_QWORD *)DeviceExtension + 2);
            *(_OWORD *)&Event.Header.Lock = *(_OWORD *)L"USB\\ROOT_HUB";
            v38 = *(_QWORD *)(v37 + 64);
            Event.Header.WaitListHead.Blink = *(_LIST_ENTRY **)L"_HUB";
            Src[1] = *(_OWORD *)L"_HUB20";
            Src[0] = *(_OWORD *)L"USB\\ROOT_HUB20";
            USBPORT_AssertSig(v38);
            p_Event = &Event;
            if ( (*(_DWORD *)(v38 + 1320) & 0x10) != 0 )
              p_Event = (struct _KEVENT *)Src;
            Information = 0LL;
            v40 = (*(_DWORD *)(v38 + 1320) & 0x10) != 0 ? 4 : 0;
            Pool2 = (void *)ExAllocatePool2(256LL, v40 + 28, 1885500277LL);
            if ( Pool2 )
            {
              Information = (unsigned __int64)Pool2;
              memmove(Pool2, p_Event, v40 + 28);
            }
            v42 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
            if ( *(_QWORD *)(v42 + 40) )
            {
              v43 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32);
              v44 = *(_QWORD *)(v42 + 40);
              v11 = 32 * v43;
              *(_DWORD *)(v11 + v44) = 1684624964;
              *(_QWORD *)(v11 + v44 + 8) = Information;
              *(_QWORD *)(v11 + v44 + 16) = 0LL;
              *(_QWORD *)(v11 + v44 + 24) = 0LL;
            }
            BusInterface = 0;
          }
LABEL_85:
          v17 = P;
          goto LABEL_86;
        }
        v21 = v20 - 2;
        if ( !v21 )
        {
          v29 = ExAllocatePool2(256LL, 24LL, 1885500277LL);
          v17 = P;
          if ( v29 )
          {
            BusInterface = 0;
            Information = v29;
            *(GUID *)v29 = GUID_BUS_TYPE_USB;
            *(_QWORD *)(v29 + 16) = 15LL;
          }
          else
          {
            BusInterface = -1073741670;
          }
          goto LABEL_86;
        }
        v11 = (unsigned int)(v21 - 1);
        if ( !(_DWORD)v11 )
        {
          v22 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 2);
          Options = CurrentStackLocation->Parameters.Create.Options;
          Lock = CurrentStackLocation->Parameters.SetLock.Lock;
          memset(&Event, 0, sizeof(Event));
          DeviceObjecta = IoGetAttachedDevice(v22);
          v23 = IoAllocateIrp(DeviceObjecta->StackSize, 0);
          v24 = v23;
          if ( v23 )
          {
            v23->IoStatus.Status = -1073741637;
            KeInitializeEvent(&Event, NotificationEvent, 0);
            v25 = v24->Tail.Overlay.CurrentStackLocation;
            v25[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion;
            v25[-1].Context = &Event;
            v25[-1].Control = -32;
            v26 = v24->Tail.Overlay.CurrentStackLocation;
            v26[-1].MajorFunction = CurrentStackLocation->MajorFunction;
            v26[-1].MinorFunction = CurrentStackLocation->MinorFunction;
            v26[-1].FileObject = CurrentStackLocation->FileObject;
            v26[-1].Parameters.SetLock.Lock = Lock;
            v26[-1].Parameters.Create.Options = Options;
            if ( IofCallDriver(DeviceObjecta, v24) == 259 )
              KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
            BusInterface = v24->IoStatus.Status;
            IoFreeIrp(v24);
            if ( BusInterface >= 0 && Options - 1 <= 2 )
            {
              if ( Lock )
                _InterlockedAdd((volatile signed __int32 *)DeviceExtension + 288, 1u);
              else
                _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 288);
              Flags = DeviceObject->Flags;
              v17 = P;
              if ( *((_DWORD *)DeviceExtension + 288) )
                v28 = Flags & 0xFFFFDFFF;
              else
                v28 = Flags | 0x2000;
              DeviceObject->Flags = v28;
              goto LABEL_86;
            }
          }
          else
          {
            BusInterface = -1073741670;
          }
          goto LABEL_85;
        }
        if ( (_DWORD)v11 != 1 )
          goto LABEL_11;
        if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 5LL) != 3 )
        {
          if ( *(_DWORD *)(v6 + 64) == 1 )
            USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
          USBPORT_DeregisterDeviceInterface(DeviceExtension);
        }
      }
      else
      {
        SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
        *(_OWORD *)&SecurityContext->SecurityQos = *(_OWORD *)(DeviceExtension + 444);
        *(_OWORD *)&SecurityContext->DesiredAccess = *(_OWORD *)(DeviceExtension + 460);
        *(_OWORD *)&SecurityContext[1].AccessState = *(_OWORD *)(DeviceExtension + 476);
        *(_OWORD *)&SecurityContext[2].SecurityQos = *(_OWORD *)(DeviceExtension + 492);
      }
    }
    else if ( (_DWORD)v11 == 7 )
    {
      v11 = CurrentStackLocation->Parameters.Read.Length;
      if ( !(_DWORD)v11 )
        goto LABEL_11;
      v11 = (unsigned int)(v11 - 1);
      if ( !(_DWORD)v11 )
        goto LABEL_11;
      v11 = (unsigned int)(v11 - 2);
      if ( (_DWORD)v11 != 1 )
        goto LABEL_11;
      v18 = (_DWORD *)ExAllocatePool2(256LL, 16LL, 1885500277LL);
      Information = (unsigned __int64)v18;
      if ( !v18 )
      {
        BusInterface = -1073741670;
        goto LABEL_85;
      }
      *v18 = 1;
      ObfReferenceObject(DeviceObject);
      *(_QWORD *)(Information + 8) = DeviceObject;
    }
    else if ( CurrentStackLocation->MinorFunction )
    {
      v11 = (unsigned int)(v11 - 1);
      if ( !(_DWORD)v11 )
        goto LABEL_24;
      v12 = v11 - 1;
      if ( v12 )
      {
        v11 = (unsigned int)(v12 - 1);
        if ( !(_DWORD)v11 )
          goto LABEL_24;
        v13 = v11 - 1;
        if ( v13 )
        {
          v11 = (unsigned int)(v13 - 1);
          if ( (unsigned int)v11 >= 2 )
          {
LABEL_11:
            BusInterface = Irp->IoStatus.Status;
LABEL_25:
            v17 = (void *)v9;
LABEL_86:
            USBPORT_Core_IoCompleteIrp(v11, Irp, v17, BusInterface, Information);
            return (unsigned int)BusInterface;
          }
LABEL_24:
          BusInterface = 0;
          goto LABEL_25;
        }
        v14 = 3LL;
      }
      else
      {
        if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 7LL) == 4 )
        {
          USBPORT_RootHub_RemoveDevice(*((_QWORD *)DeviceExtension + 2), DeviceObject);
          v15 = (void *)*((_QWORD *)DeviceExtension + 135);
          BusInterface = 0;
          if ( v15 )
          {
            ExFreePoolWithTag(v15, 0x70627375u);
            *((_QWORD *)DeviceExtension + 135) = 0LL;
          }
          v16 = (void *)*((_QWORD *)DeviceExtension + 138);
          if ( v16 )
          {
            ExFreePoolWithTag(v16, 0x70627375u);
            *((_QWORD *)DeviceExtension + 138) = 0LL;
          }
          USBPORT_Core_UnlinkAndFreeIoRequest(P);
          v17 = 0LL;
          USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 86, 1);
          KeWaitForSingleObject(DeviceExtension + 744, Executive, 0, 0, 0LL);
          USBPORT_SetRhPnpState(DeviceObject, 8LL);
          IoDeleteDevice(DeviceObject);
          goto LABEL_86;
        }
        v14 = 6LL;
      }
      USBPORT_SetRhPnpState(DeviceObject, v14);
      if ( *(_DWORD *)(v6 + 64) == 1 )
        USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
    }
    else
    {
      DeviceExtension[1116] = 0;
      if ( *((_DWORD *)DeviceExtension + 16) == 1 )
        goto LABEL_24;
      USBPORT_Check_ForcePortsHighSpeed_Enabled(*((_QWORD *)DeviceExtension + 2));
      USBPORT_Check_DCA_Enabled(*((_QWORD *)DeviceExtension + 2));
      if ( (*(_DWORD *)(v6 + 1320) & 0x10) != 0 )
        MPf_TakePortControl(v6);
      *((_DWORD *)DeviceExtension + 110) = 1;
      PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
      if ( !*((_QWORD *)DeviceExtension + 128) )
      {
        BusInterface = USBPORT_CreateRootHubDeviceHandle(DeviceObject);
        if ( BusInterface < 0 )
        {
          USBPORT_SetRhPnpState(DeviceObject, 2LL);
          goto LABEL_85;
        }
      }
      if ( !*(_QWORD *)(*((_QWORD *)DeviceExtension + 128) + 472LL) )
        USBPORT_GetPhysicalDeviceObjectName(DeviceObject);
      USBPORT_RegisterAndEnableDeviceInterface(DeviceExtension, DeviceObject, &GUID_DEVINTERFACE_USB_HUB);
      USBPORT_SetRhPnpState(DeviceObject, 1LL);
    }
    BusInterface = 0;
    goto LABEL_85;
  }
  BusInterface = -1073741670;
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = -1073741670;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)BusInterface;
}
