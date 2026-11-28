/*
 * XREFs of PciRcecAddDevice @ 0x14008827C
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qD @ 0x14001ECD0 (WPP_RECORDER_SF_qD_ea_14001ECD0.c)
 *     PciEtwLogStateInit @ 0x14003088C (PciEtwLogStateInit.c)
 *     PciRcecUnlink @ 0x140039AC0 (PciRcecUnlink.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciRcecInitErrorReporting @ 0x140088594 (PciRcecInitErrorReporting.c)
 *     PciRcecLink @ 0x1400887A8 (PciRcecLink.c)
 *     PciRcecQueryHwInformation @ 0x140088888 (PciRcecQueryHwInformation.c)
 */

__int64 __fastcall PciRcecAddDevice(__int64 a1, __int64 a2, struct _DRIVER_OBJECT *a3, _DEVICE_OBJECT *a4)
{
  int v5; // ebx
  NTSTATUS v7; // eax
  unsigned __int32 v8; // edi
  char *DeviceExtension; // rdi
  PDEVICE_OBJECT v11; // rax
  int v12; // edx
  int HwInformation; // ebx
  int v14; // eax
  _DEVICE_OBJECT *v15; // rcx
  int Default; // eax
  int v17; // edx
  __int64 v18; // [rsp+30h] [rbp-18h]
  PDEVICE_OBJECT SourceDevice; // [rsp+50h] [rbp+8h] BYREF

  v5 = a2;
  if ( !a1 || *(_QWORD *)(a1 + 176) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_q(Default, v17, 2, 10, (__int64)&WPP_458168322d3533ecaf12d079e8e7dce7_Traceguids, (char)a4);
    }
    return 3221225701LL;
  }
  else
  {
    SourceDevice = 0LL;
    v7 = IoCreateDevice(a3, 0x960u, 0LL, 0x5Fu, 0, 0, &SourceDevice);
    v8 = v7;
    if ( v7 >= 0 )
    {
      DeviceExtension = (char *)SourceDevice->DeviceExtension;
      memset(DeviceExtension + 4, 0, 0x95CuLL);
      *(_DWORD *)DeviceExtension = 1382638416;
      *((_QWORD *)DeviceExtension + 4) = SourceDevice;
      *((_QWORD *)DeviceExtension + 6) = a4;
      *((_DWORD *)DeviceExtension + 20) = v5;
      *((_DWORD *)DeviceExtension + 590) = 1;
      KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 290);
      *(_QWORD *)(DeviceExtension + 4) = 0LL;
      v11 = IoAttachDeviceToDeviceStack(SourceDevice, a4);
      *((_QWORD *)DeviceExtension + 5) = v11;
      if ( v11 )
      {
        v14 = PciRcecLink(a1, DeviceExtension);
        HwInformation = v14;
        if ( v14 >= 0 )
        {
          HwInformation = PciRcecQueryHwInformation(DeviceExtension);
          if ( HwInformation >= 0 )
          {
            PciRcecInitErrorReporting(DeviceExtension);
            SourceDevice->Flags &= ~0x80u;
            PciEtwLogStateInit((int *)DeviceExtension);
            return 0LL;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            LODWORD(v18) = HwInformation;
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(a1 + 1248),
              2u,
              2u,
              0xEu,
              (__int64)&WPP_458168322d3533ecaf12d079e8e7dce7_Traceguids,
              DeviceExtension,
              v18);
          }
          PciRcecUnlink(DeviceExtension);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LODWORD(v18) = v14;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(a1 + 1248),
            2u,
            2u,
            0xDu,
            (__int64)&WPP_458168322d3533ecaf12d079e8e7dce7_Traceguids,
            DeviceExtension,
            v18);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 1248),
            v12,
            2,
            12,
            (__int64)&WPP_458168322d3533ecaf12d079e8e7dce7_Traceguids,
            (char)a4);
        }
        HwInformation = -1073741810;
      }
      v15 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 5);
      if ( v15 )
      {
        IoDetachDevice(v15);
        *((_QWORD *)DeviceExtension + 5) = 0LL;
      }
      if ( SourceDevice )
        IoDeleteDevice(SourceDevice);
      return (unsigned int)HwInformation;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LODWORD(v18) = v7;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a1 + 1248),
          2u,
          2u,
          0xBu,
          (__int64)&WPP_458168322d3533ecaf12d079e8e7dce7_Traceguids,
          a4,
          v18);
      }
      return v8;
    }
  }
}
