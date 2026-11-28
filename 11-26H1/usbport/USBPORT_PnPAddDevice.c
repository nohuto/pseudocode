/*
 * XREFs of USBPORT_PnPAddDevice @ 0x1800352F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FreeHighResTimer @ 0x18000CB64 (USBPORT_FreeHighResTimer.c)
 *     USBPORT_AllocateWorkItem @ 0x1800239C0 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_FreeWorkItem @ 0x180026B50 (USBPORT_FreeWorkItem.c)
 *     MPx_InitializeHsbController @ 0x1800296D0 (MPx_InitializeHsbController.c)
 *     USBPORT_FindMiniport @ 0x1800340EC (USBPORT_FindMiniport.c)
 *     USBPORT_InitStateVars @ 0x180034C20 (USBPORT_InitStateVars.c)
 *     USBPORT_RegisterDeviceInterface @ 0x1800356B0 (USBPORT_RegisterDeviceInterface.c)
 *     USBPORT_LogFree @ 0x1800428F8 (USBPORT_LogFree.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1800530E0 (USBPORT_MakeHcdDeviceName.c)
 */

__int64 __fastcall USBPORT_PnPAddDevice(_LIST_ENTRY *DriverObject, PDEVICE_OBJECT TargetDevice)
{
  ULONG v2; // esi
  _LIST_ENTRY **Miniport; // r14
  int v6; // ebx
  int HcdDeviceName; // edi
  char *DeviceExtension; // rbx
  PDEVICE_OBJECT v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v13; // rax
  void (__fastcall *v14)(_QWORD); // rax
  __int64 *v15; // rdi
  __int64 Pool2; // rax
  __int64 v17; // rax
  __m128i si128; // xmm0
  struct _IO_WORKITEM *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rcx
  _DEVICE_OBJECT *v23; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-10h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v2 = 0;
  DeviceName = 0LL;
  Miniport = USBPORT_FindMiniport(DriverObject);
  v6 = *((_DWORD *)Miniport + 18);
  do
  {
    HcdDeviceName = USBPORT_MakeHcdDeviceName(&DeviceName, v2);
    if ( HcdDeviceName < 0 )
      break;
    HcdDeviceName = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v6 + 7168, &DeviceName, 4u, 0x100u, 0, &SourceDevice);
    RtlFreeUnicodeString(&DeviceName);
    if ( HcdDeviceName >= 0 )
    {
      DeviceExtension = (char *)SourceDevice->DeviceExtension;
      *(_DWORD *)DeviceExtension = 1329874504;
      *((_QWORD *)DeviceExtension + 2) = SourceDevice;
      *((_DWORD *)DeviceExtension + 16) = 0;
      *((_DWORD *)DeviceExtension + 1093) = 0;
      *((_QWORD *)DeviceExtension + 128) = TargetDevice;
      v9 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
      *((_DWORD *)DeviceExtension + 578) = v2;
      *((_QWORD *)DeviceExtension + 129) = v9;
      if ( v9 )
      {
        *((_QWORD *)DeviceExtension + 137) = Miniport;
        *((_QWORD *)DeviceExtension + 136) = DeviceExtension + 7168;
        *((_DWORD *)DeviceExtension + 332) |= 0x2000u;
        *(_QWORD *)(DeviceExtension + 1068) = *(_LIST_ENTRY **)((char *)Miniport + 84);
        DeviceExtension[1075] = 0;
        *((_OWORD *)DeviceExtension + 62) = 0LL;
        *((_DWORD *)DeviceExtension + 330) = *(_DWORD *)(*((_QWORD *)DeviceExtension + 137) + 60LL);
        HcdDeviceName = MPx_InitializeHsbController((__int64)DeviceExtension);
        if ( HcdDeviceName >= 0 )
        {
          *((_QWORD *)DeviceExtension + 1) = USBPORT_Triage_Info;
          if ( *((_DWORD *)Miniport + 19) >= 0xFFFFFD38 )
          {
            *((_DWORD *)DeviceExtension + 1146) = -1;
            HcdDeviceName = -1073741675;
          }
          else
          {
            *((_DWORD *)DeviceExtension + 1146) = *((_DWORD *)Miniport + 19) + 712;
            WorkItem = USBPORT_AllocateWorkItem(SourceDevice, 1);
            *((_QWORD *)DeviceExtension + 628) = WorkItem;
            if ( WorkItem )
            {
              *((_DWORD *)DeviceExtension + 1254) = 0;
              USBPORT_InitStateVars(SourceDevice);
              v13 = *((_QWORD *)DeviceExtension + 137);
              if ( *(_DWORD *)(v13 + 32) >= 0x12Cu )
              {
                v14 = *(void (__fastcall **)(_QWORD))(v13 + 872);
                if ( v14 )
                  v14(*((_QWORD *)DeviceExtension + 136));
              }
              v15 = (__int64 *)(DeviceExtension + 40);
              *((_QWORD *)DeviceExtension + 5) = 0LL;
              if ( DeviceExtension != (char *)-40LL )
              {
                Pool2 = ExAllocatePool2(64LL, 0x8000LL, 1885500277LL);
                if ( Pool2 )
                  *v15 = Pool2;
              }
              v17 = *v15;
              if ( *v15 )
              {
                *((_DWORD *)DeviceExtension + 6) = 0;
                *((_QWORD *)DeviceExtension + 6) = v17 + 32736;
                *((_DWORD *)DeviceExtension + 7) = 0x8000;
                *((_DWORD *)DeviceExtension + 8) = 1023;
              }
              si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
              *(__m128i *)(DeviceExtension + 100) = si128;
              *(__m128i *)(DeviceExtension + 76) = si128;
              HcdDeviceName = USBPORT_RegisterDeviceInterface(
                                DeviceExtension,
                                *((_QWORD *)DeviceExtension + 128),
                                &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
              if ( HcdDeviceName >= 0 )
              {
                HcdDeviceName = 0;
                SourceDevice->Flags |= *(_DWORD *)(*((_QWORD *)DeviceExtension + 129) + 48LL) & 0x4014;
                SourceDevice->Flags |= 0x2000u;
                SourceDevice->Flags &= ~0x80u;
                break;
              }
            }
            else
            {
              HcdDeviceName = -1073741670;
            }
          }
        }
      }
      else
      {
        HcdDeviceName = -1073741823;
      }
      if ( !SourceDevice )
        return (unsigned int)HcdDeviceName;
      v19 = (struct _IO_WORKITEM *)*((_QWORD *)DeviceExtension + 628);
      if ( v19 )
      {
        USBPORT_FreeWorkItem(v19);
        *((_QWORD *)DeviceExtension + 628) = 0LL;
      }
      v20 = (void *)*((_QWORD *)DeviceExtension + 747);
      if ( v20 )
      {
        ExFreePoolWithTag(v20, 0x70627375u);
        *((_QWORD *)DeviceExtension + 747) = 0LL;
      }
      v21 = (void *)*((_QWORD *)DeviceExtension + 658);
      if ( v21 )
        ExFreePoolWithTag(v21, 0x70627375u);
      v22 = *((_QWORD *)DeviceExtension + 653);
      if ( v22 )
      {
        LOBYTE(v10) = 1;
        USBPORT_FreeHighResTimer(v22, v10, v11);
      }
      USBPORT_LogFree(v22, DeviceExtension + 24);
      v23 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 129);
      if ( v23 )
        IoDetachDevice(v23);
      IoDeleteDevice(SourceDevice);
      SourceDevice = 0LL;
      break;
    }
    ++v2;
  }
  while ( HcdDeviceName == -1073741771 );
  if ( SourceDevice )
    *((_DWORD *)SourceDevice->DeviceExtension + 332) &= ~0x2000u;
  return (unsigned int)HcdDeviceName;
}
