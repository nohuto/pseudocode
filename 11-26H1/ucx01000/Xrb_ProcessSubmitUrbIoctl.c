/*
 * XREFs of Xrb_ProcessSubmitUrbIoctl @ 0x140006D40
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x140005E50 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x140006B00 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006CB0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x140008010 (Urb_USBPORTStyle_ProcessURB.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x140014798 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x14001B3C0 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x14001B4F8 (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x14001BC04 (Endpoint_StaticStreamsDisableUrb.c)
 *     LogWppMsgForCloseStaticStreamOnDx @ 0x140021A28 (LogWppMsgForCloseStaticStreamOnDx.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Xrb_ProcessSubmitUrbIoctl(__int64 a1, _IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rdx
  unsigned int v8; // edi
  int v10; // eax
  __int64 *v11; // r14
  unsigned int v12; // edx
  int v13; // r13d
  __int64 v14; // r15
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
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v27; // rax
  _IO_STACK_LOCATION *v28; // rax
  __int64 v29; // rax
  __int128 *v30; // r8
  void *v31; // rdx
  void *v32; // rdx
  __int128 *v33; // r8
  __int64 v34; // rcx
  BOOLEAN InvokeOnCancel[8]; // [rsp+30h] [rbp-A8h]
  ULONG_PTR v36; // [rsp+38h] [rbp-A0h]
  __int64 v37; // [rsp+48h] [rbp-90h]
  ULONG_PTR v38; // [rsp+48h] [rbp-90h]
  __int64 v39; // [rsp+58h] [rbp-80h]
  _DWORD v40[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v41; // [rsp+78h] [rbp-60h]
  _IRP *v42; // [rsp+80h] [rbp-58h]
  __int128 v43; // [rsp+88h] [rbp-50h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  if ( v3 != *(_QWORD *)(a3 + 48) )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, v3);
  v6 = *(_QWORD *)(v3 - 56);
  if ( *(_DWORD *)(v3 - 4) != 776098392 )
    KeBugCheckEx(0x144u, 3uLL, (ULONG_PTR)a2, *(_QWORD *)(a3 + 8), *(_QWORD *)(v6 + 8));
  if ( *(_DWORD *)(v3 - 68) != -1412628480 )
    KeBugCheckEx(0x144u, 1uLL, (ULONG_PTR)a2, *(_QWORD *)(a3 + 8), *(_QWORD *)(v6 + 8));
  *(_DWORD *)(v3 - 68) = -1412628479;
  if ( *(_DWORD *)(v6 + 4) < 0x602u )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, v3);
  v10 = *(unsigned __int16 *)(v3 + 2);
  if ( v10 == 53 )
    return (unsigned int)Endpoint_StaticStreamsEnableUrb(*(_QWORD *)(v3 + 24) - 16LL, a1, v3 - 80, a2);
  if ( v10 == 10 )
  {
LABEL_11:
    v11 = *(__int64 **)(v3 + 24);
    v12 = *(_DWORD *)(v3 + 32) | 1;
    if ( !*((_BYTE *)v11 + 9) )
      v12 = *(_DWORD *)(v3 + 32) & 0xFFFFFFFE;
    *(_DWORD *)(v3 + 32) = v12;
    *(_DWORD *)(v3 + 64) = KeGetCurrentProcessorNumberEx(0LL);
    switch ( *(_WORD *)(v3 + 2) )
    {
      case '9':
      case ':':
        break;
      default:
        *(_DWORD *)(v3 + 16) &= ~0x20000000u;
        if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v3 + 48) && *(_QWORD *)(v3 + 40) && *(_DWORD *)(v3 + 36) )
          UCX_LockBufferPagesInUrbForDMA(v3);
        break;
    }
    *(_DWORD *)(v3 + 4) = 0x40000000;
    v43 = 0LL;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
        v13 = ((__int64 (__fastcall *)(_IRP *, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, &v43);
      else
        v13 = -1073741275;
      v14 = *(_QWORD *)(v3 + 8);
      v15 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                          WdfDriverGlobals,
                          v14,
                          off_14002C8C0)
                      + 24);
      v16 = *(_QWORD *)(v15 + 40);
      switch ( *(_WORD *)(v3 + 2) )
      {
        case 9:
        case 0x37:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v29 = *(_QWORD *)(v3 + 24);
            v30 = &v43;
            v38 = v3;
            v31 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
            v36 = v3;
            *(_QWORD *)InvokeOnCancel = a2;
            if ( v13 < 0 )
              v30 = 0LL;
            goto LABEL_37;
          }
          break;
        case 0xA:
        case 0x38:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v32 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
            goto LABEL_47;
          }
          break;
        case 0x39:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v29 = *(_QWORD *)(v3 + 24);
            v30 = &v43;
            v38 = v3;
            v31 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
            v36 = v3;
            *(_QWORD *)InvokeOnCancel = a2;
            if ( v13 < 0 )
              v30 = 0LL;
LABEL_37:
            McTemplateK0pppppn_EtwWriteTransfer(
              v15,
              (__int64)v31,
              (__int64)v30,
              v16,
              v14,
              v29,
              *(_QWORD *)InvokeOnCancel,
              v36,
              128,
              v38);
          }
          break;
        case 0x3A:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v32 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
LABEL_47:
            v33 = &v43;
            if ( v13 < 0 )
              v33 = 0LL;
            McTemplateK0ppppphnNR5_EtwWriteTransfer(
              v15,
              (__int64)v32,
              (__int64)v33,
              v16,
              v14,
              *(_QWORD *)(v3 + 24),
              (char)a2,
              v3,
              *(_WORD *)(v3 + 132),
              v37,
              v3,
              v39,
              v3 + 140);
          }
          break;
        default:
          break;
      }
    }
    v17 = *(_QWORD *)(v3 - 40);
    if ( !v17 )
    {
      v25 = *v11;
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                 + 6);
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      v27 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                                WdfDriverGlobals,
                                a1);
      if ( IoSetCompletionRoutineEx(
             v27,
             a2,
             (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
             (PVOID)v3,
             1u,
             1u,
             1u) < 0 )
      {
        v28 = a2->Tail.Overlay.CurrentStackLocation;
        v28[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
        v28[-1].Context = (void *)v3;
        v28[-1].Control = -32;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
        WdfDriverGlobals,
        a1,
        a2,
        v25,
        2);
      return 259;
    }
    v41 = 0LL;
    v40[0] = 24;
    v40[1] = 3;
    v42 = a2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v17,
      v40);
    v18 = *v11;
    v19 = *(_QWORD *)(v3 - 40);
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v20 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v20[-1].MajorFunction = *(_OWORD *)&v20->MajorFunction;
    *(_OWORD *)&v20[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v20->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v20[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v20->Parameters.SetQuota + 6);
    v20[-1].FileObject = v20->FileObject;
    v20[-1].Control = 0;
    v21 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              a1);
    if ( IoSetCompletionRoutineEx(
           v21,
           a2,
           (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
           (PVOID)v3,
           1u,
           1u,
           1u) < 0 )
    {
      v22 = a2->Tail.Overlay.CurrentStackLocation;
      v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
      v22[-1].Context = (void *)v3;
      v22[-1].Control = -32;
    }
    --a2->CurrentLocation;
    --a2->Tail.Overlay.CurrentStackLocation;
    *(_QWORD *)&v43 = 0x100000008LL;
    v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int128 *))(WdfFunctions_01015 + 3160))(
            WdfDriverGlobals,
            v19,
            v18,
            &v43);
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
  else
  {
    switch ( *(_WORD *)(v3 + 2) )
    {
      case 9:
        goto LABEL_11;
      case 0x36:
        v34 = *(_QWORD *)(v3 + 24) - 16LL;
        if ( *(_BYTE *)(*(_QWORD *)(v34 + 64) + 1140LL) )
          return (unsigned int)Endpoint_StaticStreamsDisableUrb(v34, a1, v3 - 80, a2);
        v8 = 0;
        LogWppMsgForCloseStaticStreamOnDx(a2);
        if ( (_FILE_OBJECT *)v3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(v3 - 68) = -1412628480;
        *(_DWORD *)(v3 + 4) = 0;
        a2->IoStatus.Status = 0;
LABEL_60:
        a2->IoStatus.Information = 0LL;
        IofCompleteRequest(a2, 0);
        break;
      case 0x37:
      case 0x38:
        if ( *(_BYTE *)(v6 + 137) )
          goto LABEL_11;
        if ( *(_BYTE *)(v6 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, v3, *(_QWORD *)(v6 + 8));
        v8 = -1073741811;
        if ( (_FILE_OBJECT *)v3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
          goto LABEL_57;
        goto LABEL_58;
      case 0x39:
      case 0x3A:
        if ( *(_BYTE *)(v6 + 140) )
          goto LABEL_11;
        if ( *(_BYTE *)(v6 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, v3, *(_QWORD *)(v6 + 8));
        v8 = -1073741811;
        if ( (_FILE_OBJECT *)v3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
LABEL_57:
          *(_DWORD *)(v3 - 68) = -1412628480;
LABEL_58:
        *(_DWORD *)(v3 + 4) = -2147482880;
        a2->IoStatus.Status = -1073741811;
        goto LABEL_60;
      case 0x3C:
        return (unsigned int)Endpoint_ProcessResetNotificationRequest(*(_QWORD *)(v3 + 24) - 16LL, v3 - 80, a2);
      case 0x3D:
        return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(*(_QWORD *)(v3 + 24) - 16LL, v3 - 80, a2);
      default:
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, v3);
    }
  }
  return v8;
}
