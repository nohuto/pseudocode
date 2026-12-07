/*
 * XREFs of ?ndisPowerDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisQueryPower@@_Y2PAGENPNP@@AJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueuePowerIrp@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisSetPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisPowerDispatch(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  void *DeviceExtension; // rbx
  _DEVICE_OBJECT *v5; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v7; // r8
  NTSTATUS Power; // eax
  unsigned __int32 v9; // esi
  _IO_STACK_LOCATION *v11; // rax
  _IO_STACK_LOCATION *v12; // rax
  _IO_STACK_LOCATION *v13; // rax
  char v14[8]; // [rsp+30h] [rbp-28h]

  DeviceExtension = a1->DeviceExtension;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x6Cu,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      DeviceExtension,
      a2);
  }
  if ( *(_BYTE *)DeviceExtension == 17 )
  {
    v5 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 480);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x6Eu,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        DeviceExtension);
    }
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MinorFunction == 2 )
    {
      if ( !KeGetCurrentIrql() )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x72u,
            (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
            DeviceExtension);
        }
        Power = ndisSetPower(a2, CurrentStackLocation, (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
        goto LABEL_18;
      }
      goto LABEL_25;
    }
    if ( CurrentStackLocation->MinorFunction )
    {
      if ( CurrentStackLocation->MinorFunction == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x6Fu,
            (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
            DeviceExtension);
        }
        v13 = a2->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
        *(_OWORD *)&v13[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v13->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)&v13[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&v13->Parameters.ReadWriteConfig.Length;
        v13[-1].FileObject = v13->FileObject;
        v13[-1].Control = 0;
        v9 = IoSynchronousCallDriver(v5, a2);
        a2->IoStatus.Status = v9;
        IofCompleteRequest(a2, 0);
      }
      else
      {
        if ( CurrentStackLocation->MinorFunction == 3 )
        {
          if ( !KeGetCurrentIrql() )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0xEu,
                0x71u,
                (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
                DeviceExtension);
            }
            Power = ndisQueryPower(a2, CurrentStackLocation, (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
LABEL_18:
            v9 = Power;
            goto LABEL_19;
          }
LABEL_25:
          ndisQueuePowerIrp((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, a2, v7);
          v9 = 259;
          goto LABEL_19;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v14 = CurrentStackLocation->MinorFunction;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x73u,
            (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
            DeviceExtension,
            *(_QWORD *)v14);
        }
        ++a2->CurrentLocation;
        ++a2->Tail.Overlay.CurrentStackLocation;
        v9 = IofCallDriver(v5, a2);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x70u,
          (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
          DeviceExtension);
      }
      CurrentStackLocation->Parameters.Read.Length = *((_DWORD *)DeviceExtension + 333);
      v11 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
      *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)&v11[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&v11->Parameters.ReadWriteConfig.Length;
      v11[-1].FileObject = v11->FileObject;
      v11[-1].Control = 0;
      v12 = a2->Tail.Overlay.CurrentStackLocation;
      v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))ndisWaitWakeIoCompletion;
      v12[-1].Context = DeviceExtension;
      v12[-1].Control = -32;
      v9 = IofCallDriver(v5, a2);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x6Du,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        a1,
        a2);
    }
    v9 = -1073741808;
    a2->IoStatus.Status = -1073741808;
    IofCompleteRequest(a2, 0);
  }
LABEL_19:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v14 = v9;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x74u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      DeviceExtension,
      *(_QWORD *)v14);
  }
  return v9;
}
