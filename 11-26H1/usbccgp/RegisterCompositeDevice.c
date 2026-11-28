/*
 * XREFs of RegisterCompositeDevice @ 0x140029C38
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     USBD_BuildRegisterCompositeDevice @ 0x140010338 (USBD_BuildRegisterCompositeDevice.c)
 *     CallDriverSync @ 0x140028594 (CallDriverSync.c)
 */

void __fastcall RegisterCompositeDevice(__int64 a1)
{
  char v1; // dl
  ULONG v2; // r8d
  USBD_HANDLE v4; // rcx
  PIRP Irp; // rax
  int v6; // edx
  _IRP *v7; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v9; // edx
  _IRP *Pool2; // rdi
  struct _REGISTER_COMPOSITE_DEVICE v11; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_BYTE *)(a1 + 1362);
  v2 = *(_DWORD *)(a1 + 116);
  v4 = *(USBD_HANDLE *)(a1 + 1344);
  memset(&v11, 0, sizeof(v11));
  USBD_BuildRegisterCompositeDevice(v4, (COMPOSITE_DEVICE_CAPABILITIES)(v1 & 1), v2, &v11);
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v7 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    Pool2 = (_IRP *)ExAllocatePool2(64LL, (unsigned int)(8 * *(_DWORD *)(a1 + 116)), 1130525525LL);
    if ( Pool2 )
    {
      CurrentStackLocation[-1].MajorFunction = 15;
      CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&v11;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784131;
      v7->AssociatedIrp.MasterIrp = Pool2;
      if ( (int)CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v7, 0, *(_DEVICE_OBJECT **)(a1 + 32)) < 0 )
      {
        ExFreePoolWithTag(Pool2, 0x43627355u);
      }
      else
      {
        *(_BYTE *)(a1 + 1361) = 1;
        *(_QWORD *)(a1 + 1352) = Pool2;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v9,
        8,
        75,
        (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
        -1073741670);
    }
    IoFreeIrp(v7);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v6,
      8,
      74,
      (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
      -1073741670);
  }
}
