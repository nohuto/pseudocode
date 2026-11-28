/*
 * XREFs of RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x140005E50 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x140006B00 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006CB0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x140008010 (Urb_USBPORTStyle_ProcessURB.c)
 *     WPP_RECORDER_SF_dq @ 0x140012CC4 (WPP_RECORDER_SF_dq.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x140014798 (Endpoint_StaticStreamsEnableUrb.c)
 *     WPP_RECORDER_SF_Lq @ 0x140014DC4 (WPP_RECORDER_SF_Lq.c)
 *     WPP_RECORDER_SF_qL @ 0x140019270 (WPP_RECORDER_SF_qL.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x14001B3C0 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x14001B4F8 (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x14001BC04 (Endpoint_StaticStreamsDisableUrb.c)
 *     LogWppMsgForCloseStaticStreamOnDx @ 0x140021A28 (LogWppMsgForCloseStaticStreamOnDx.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback(PVOID Context, PIRP Irp, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  ULONG_PTR ProviderId; // rbx
  __int64 v7; // rdx
  unsigned int v9; // edi
  int v11; // eax
  __int64 *v12; // r15
  unsigned int v13; // edx
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r15
  __int64 v19; // r14
  _IO_STACK_LOCATION *v20; // rax
  _DEVICE_OBJECT *v21; // rax
  _IO_STACK_LOCATION *v22; // rax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r14
  _IO_STACK_LOCATION *v26; // rax
  _DEVICE_OBJECT *v27; // rax
  _IO_STACK_LOCATION *v28; // rax
  __int128 *v29; // r8
  __int64 v30; // rax
  void *v31; // rdx
  void *v32; // rdx
  _DEVICE_OBJECT *v33; // r15
  __int64 v34; // rax
  int v35; // r8d
  int v36; // r9d
  unsigned int LowPart; // edx
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int128 *v41; // r8
  _IO_STACK_LOCATION *v42; // rax
  __int64 (__fastcall *v43)(PDEVICE_OBJECT, PIRP, PVOID); // rdi
  _IO_STACK_LOCATION *v44; // rax
  unsigned int v45; // edx
  unsigned int v46; // edx
  unsigned int v47; // edx
  __int64 v48; // rcx
  int v49; // edx
  int v50; // r9d
  _IO_STACK_LOCATION *v51; // rax
  unsigned int InvokeOnError; // [rsp+28h] [rbp-B0h]
  PIRP InvokeOnCancel; // [rsp+30h] [rbp-A8h]
  __int64 v54; // [rsp+48h] [rbp-90h]
  ULONG_PTR v55; // [rsp+48h] [rbp-90h]
  __int64 v56; // [rsp+58h] [rbp-80h]
  __int64 v57; // [rsp+70h] [rbp-68h] BYREF
  __int128 v58; // [rsp+78h] [rbp-60h] BYREF
  PIRP v59; // [rsp+88h] [rbp-50h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    InvokeOnCancel = Irp;
    InvokeOnError = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    WPP_RECORDER_SF_Lq(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)Irp, a3, 61);
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2228227 )
  {
    v33 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              Context);
    v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            Context,
            off_14002C8E8);
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v38 = *(_QWORD *)(v34 + 16);
    v39 = *(_QWORD *)(v34 + 8);
    switch ( LowPart )
    {
      case 0x220FB3u:
        if ( *(_QWORD *)(v38 + 88) )
        {
          if ( !*(_DWORD *)(v38 + 1012) )
          {
            Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            *(_QWORD *)(v39 + 360) = Irp;
            StateMachineEngine_EventAdd((_QWORD *)(v38 + 504), 0xEBE40020);
            return 259;
          }
          v9 = -1073741823;
          Irp->IoStatus.Status = -1073741823;
          Irp->IoStatus.Information = 0LL;
          IofCompleteRequest(Irp, 0);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v9;
          v50 = 63;
        }
        else
        {
          v9 = -1073741637;
          Irp->IoStatus.Status = -1073741637;
          Irp->IoStatus.Information = 0LL;
          IofCompleteRequest(Irp, 0);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v9;
          v50 = 62;
        }
        LOBYTE(v49) = 4;
        WPP_RECORDER_SF_dq(
          WPP_GLOBAL_Control->DeviceExtension,
          v49,
          3,
          v50,
          (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
          v9,
          v38);
        return v9;
      case 0x491057u:
LABEL_51:
        v40 = *(_QWORD *)(v38 + 304);
        break;
      case 0x491007u:
        v40 = *(_QWORD *)(v38 + 296);
        break;
      default:
        if ( LowPart > 0x49100B )
        {
          if ( LowPart <= 0x491404 )
          {
            if ( LowPart != 4789252 )
            {
              switch ( LowPart )
              {
                case 0x49100Fu:
                case 0x491013u:
                case 0x49104Bu:
                case 0x49104Fu:
                  break;
                case 0x491017u:
                case 0x49101Bu:
                case 0x49101Fu:
                case 0x491023u:
                case 0x491027u:
                case 0x49102Bu:
                case 0x49102Fu:
                case 0x491033u:
                case 0x491037u:
                case 0x49103Bu:
                case 0x49103Fu:
                  goto LABEL_51;
                case 0x491053u:
                  v40 = *(_QWORD *)(v38 + 320);
                  goto LABEL_52;
                default:
                  goto LABEL_53;
              }
            }
          }
          else if ( LowPart != 4789256 && LowPart != 4789263 )
          {
            goto LABEL_53;
          }
        }
        else if ( LowPart != 4788235 && LowPart != 4784131 && LowPart != 4784135 && LowPart != 4784139 )
        {
          goto LABEL_53;
        }
        v40 = *(_QWORD *)(v38 + 328);
        break;
    }
LABEL_52:
    if ( !v40 )
    {
LABEL_53:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qL(WPP_GLOBAL_Control->DeviceExtension, LowPart, v35, v36);
      v9 = -1073741637;
LABEL_56:
      Irp->IoStatus.Status = v9;
      goto LABEL_57;
    }
    if ( LowPart != 4788287 )
    {
      v45 = LowPart - 4788235;
      if ( !v45 )
      {
        v51 = Irp->Tail.Overlay.CurrentStackLocation;
        v43 = (__int64 (__fastcall *)(PDEVICE_OBJECT, PIRP, PVOID))RootHub_Pdo_IrpCompletion;
        *(_OWORD *)&v51[-1].MajorFunction = *(_OWORD *)&v51->MajorFunction;
        *(_OWORD *)&v51[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v51->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&v51[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v51->Parameters.SetQuota + 6);
        v51[-1].FileObject = v51->FileObject;
        v51[-1].Control = 0;
        if ( IoSetCompletionRoutineEx(v33, Irp, RootHub_Pdo_IrpCompletion, Context, 1u, 1u, 1u) >= 0 )
          return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                                 WdfDriverGlobals,
                                 Context,
                                 Irp,
                                 v40,
                                 2,
                                 InvokeOnError,
                                 InvokeOnCancel);
        goto LABEL_67;
      }
      v46 = v45 - 12;
      if ( v46 )
      {
        v47 = v46 - 4;
        if ( v47 )
        {
          if ( v47 != 28 )
          {
            ++Irp->CurrentLocation;
            ++Irp->Tail.Overlay.CurrentStackLocation;
            return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                                   WdfDriverGlobals,
                                   Context,
                                   Irp,
                                   v40,
                                   2,
                                   InvokeOnError,
                                   InvokeOnCancel);
          }
        }
      }
    }
    v42 = Irp->Tail.Overlay.CurrentStackLocation;
    v43 = RootHub_Pdo_DeviceMgmtIrpCompletion;
    *(_OWORD *)&v42[-1].MajorFunction = *(_OWORD *)&v42->MajorFunction;
    *(_OWORD *)&v42[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v42->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v42[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v42->Parameters.SetQuota + 6);
    v42[-1].FileObject = v42->FileObject;
    v42[-1].Control = 0;
    if ( IoSetCompletionRoutineEx(
           v33,
           Irp,
           (PIO_COMPLETION_ROUTINE)RootHub_Pdo_DeviceMgmtIrpCompletion,
           Context,
           1u,
           1u,
           1u) >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                             WdfDriverGlobals,
                             Context,
                             Irp,
                             v40,
                             2,
                             InvokeOnError,
                             InvokeOnCancel);
LABEL_67:
    v44 = Irp->Tail.Overlay.CurrentStackLocation;
    v44[-1].Control = -32;
    v44[-1].Context = Context;
    v44[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v43;
    return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                           WdfDriverGlobals,
                           Context,
                           Irp,
                           v40,
                           2,
                           InvokeOnError,
                           InvokeOnCancel);
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  if ( (_FILE_OBJECT *)ProviderId != CurrentStackLocation->FileObject )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
  v7 = *(_QWORD *)(ProviderId - 56);
  if ( *(_DWORD *)(ProviderId - 4) != 776098392 )
    KeBugCheckEx(0x144u, 3uLL, (ULONG_PTR)Irp, CurrentStackLocation->Parameters.WMI.ProviderId, *(_QWORD *)(v7 + 8));
  if ( *(_DWORD *)(ProviderId - 68) != -1412628480 )
    KeBugCheckEx(0x144u, 1uLL, (ULONG_PTR)Irp, CurrentStackLocation->Parameters.WMI.ProviderId, *(_QWORD *)(v7 + 8));
  *(_DWORD *)(ProviderId - 68) = -1412628479;
  if ( *(_DWORD *)(v7 + 4) < 0x602u )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
  v11 = *(unsigned __int16 *)(ProviderId + 2);
  if ( v11 == 53 )
    return (unsigned int)Endpoint_StaticStreamsEnableUrb(
                           *(_QWORD *)(ProviderId + 24) - 16LL,
                           Context,
                           ProviderId - 80,
                           Irp);
  if ( v11 != 10 )
  {
    switch ( *(_WORD *)(ProviderId + 2) )
    {
      case 9:
        goto LABEL_15;
      case 0x36:
        v48 = *(_QWORD *)(ProviderId + 24) - 16LL;
        if ( *(_BYTE *)(*(_QWORD *)(v48 + 64) + 1140LL) )
          return (unsigned int)Endpoint_StaticStreamsDisableUrb(v48, Context, ProviderId - 80, Irp);
        v9 = 0;
        LogWppMsgForCloseStaticStreamOnDx(Irp);
        if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(ProviderId - 68) = -1412628480;
        *(_DWORD *)(ProviderId + 4) = 0;
        Irp->IoStatus.Status = 0;
        break;
      case 0x37:
      case 0x38:
        if ( *(_BYTE *)(v7 + 137) )
          goto LABEL_15;
        if ( *(_BYTE *)(v7 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v7 + 8));
        v9 = -1073741811;
        if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(ProviderId - 68) = -1412628480;
        goto LABEL_92;
      case 0x39:
      case 0x3A:
        if ( *(_BYTE *)(v7 + 140) )
          goto LABEL_15;
        if ( *(_BYTE *)(v7 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v7 + 8));
        v9 = -1073741811;
        if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
        {
          *(_DWORD *)(ProviderId - 68) = -1412628480;
          *(_DWORD *)(ProviderId + 4) = -2147482880;
        }
        else
        {
LABEL_92:
          *(_DWORD *)(ProviderId + 4) = -2147482880;
        }
        goto LABEL_56;
      case 0x3C:
        return (unsigned int)Endpoint_ProcessResetNotificationRequest(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               ProviderId - 80,
                               Irp);
      case 0x3D:
        return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               ProviderId - 80,
                               Irp);
      default:
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
    }
LABEL_57:
    Irp->IoStatus.Information = 0LL;
    IofCompleteRequest(Irp, 0);
    return v9;
  }
LABEL_15:
  v12 = *(__int64 **)(ProviderId + 24);
  v13 = *(_DWORD *)(ProviderId + 32) | 1;
  if ( !*((_BYTE *)v12 + 9) )
    v13 = *(_DWORD *)(ProviderId + 32) & 0xFFFFFFFE;
  *(_DWORD *)(ProviderId + 32) = v13;
  *(_DWORD *)(ProviderId + 64) = KeGetCurrentProcessorNumberEx(0LL);
  switch ( *(_WORD *)(ProviderId + 2) )
  {
    case '9':
    case ':':
      break;
    default:
      *(_DWORD *)(ProviderId + 16) &= ~0x20000000u;
      if ( KeGetCurrentIrql() < 2u
        && !*(_QWORD *)(ProviderId + 48)
        && *(_QWORD *)(ProviderId + 40)
        && *(_DWORD *)(ProviderId + 36) )
      {
        UCX_LockBufferPagesInUrbForDMA(ProviderId);
      }
      break;
  }
  *(_DWORD *)(ProviderId + 4) = 0x40000000;
  v58 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      LODWORD(v57) = ((__int64 (__fastcall *)(PIRP, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(Irp, &v58);
    else
      LODWORD(v57) = -1073741275;
    v14 = *(_QWORD *)(ProviderId + 8);
    v15 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        v14,
                        off_14002C8C0)
                    + 24);
    v16 = *(_QWORD *)(v15 + 40);
    switch ( *(_WORD *)(ProviderId + 2) )
    {
      case 9:
      case 0x37:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v29 = &v58;
          v30 = *(_QWORD *)(ProviderId + 24);
          v31 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
          v55 = ProviderId;
          if ( (int)v57 < 0 )
            v29 = 0LL;
          goto LABEL_41;
        }
        break;
      case 0xA:
      case 0x38:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v32 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
          goto LABEL_60;
        }
        break;
      case 0x39:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v29 = &v58;
          v30 = *(_QWORD *)(ProviderId + 24);
          v31 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
          v55 = ProviderId;
          if ( (int)v57 < 0 )
            v29 = 0LL;
LABEL_41:
          McTemplateK0pppppn_EtwWriteTransfer(v15, (__int64)v31, (__int64)v29, v16, v14, v30, Irp, ProviderId, 128, v55);
        }
        break;
      case 0x3A:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v32 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
LABEL_60:
          v41 = &v58;
          if ( (int)v57 < 0 )
            v41 = 0LL;
          McTemplateK0ppppphnNR5_EtwWriteTransfer(
            v15,
            (__int64)v32,
            (__int64)v41,
            v16,
            v14,
            *(_QWORD *)(ProviderId + 24),
            (char)Irp,
            ProviderId,
            *(_WORD *)(ProviderId + 132),
            v54,
            ProviderId,
            v56,
            ProviderId + 140);
        }
        break;
      default:
        break;
    }
  }
  v17 = *(_QWORD *)(ProviderId - 40);
  if ( !v17 )
  {
    v25 = *v12;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v26 = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v26[-1].MajorFunction = *(_OWORD *)&v26->MajorFunction;
    *(_OWORD *)&v26[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v26->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v26[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v26->Parameters.SetQuota + 6);
    v26[-1].FileObject = v26->FileObject;
    v26[-1].Control = 0;
    v27 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              Context);
    if ( IoSetCompletionRoutineEx(
           v27,
           Irp,
           (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
           (PVOID)ProviderId,
           1u,
           1u,
           1u) < 0 )
    {
      v28 = Irp->Tail.Overlay.CurrentStackLocation;
      v28[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
      v28[-1].Context = (void *)ProviderId;
      v28[-1].Control = -32;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
      WdfDriverGlobals,
      Context,
      Irp,
      v25,
      2);
    return 259;
  }
  v58 = 0x300000018uLL;
  v59 = Irp;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1992))(
    WdfDriverGlobals,
    v17,
    &v58);
  v18 = *v12;
  v19 = *(_QWORD *)(ProviderId - 40);
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v20 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v20[-1].MajorFunction = *(_OWORD *)&v20->MajorFunction;
  *(_OWORD *)&v20[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v20->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v20[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v20->Parameters.SetQuota + 6);
  v20[-1].FileObject = v20->FileObject;
  v20[-1].Control = 0;
  v21 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            Context);
  if ( IoSetCompletionRoutineEx(
         v21,
         Irp,
         (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
         (PVOID)ProviderId,
         1u,
         1u,
         1u) < 0 )
  {
    v22 = Irp->Tail.Overlay.CurrentStackLocation;
    v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
    v22[-1].Context = (void *)ProviderId;
    v22[-1].Control = -32;
  }
  --Irp->CurrentLocation;
  --Irp->Tail.Overlay.CurrentStackLocation;
  v57 = 0x100000008LL;
  v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
          WdfDriverGlobals,
          v19,
          v18,
          &v57);
  v24 = (unsigned int)v23;
  if ( v23 >= 0 )
    return 259;
  if ( v23 == -1071644156 )
    v24 = 3221225486LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    v19,
    v24);
  return 259;
}
