/*
 * XREFs of Xrb_ProcessURB @ 0x1400085F0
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

__int64 __fastcall Xrb_ProcessURB(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, _FILE_OBJECT *Context)
{
  int Size; // eax
  _BYTE *FsContext; // r15
  unsigned int v10; // edx
  int v11; // r13d
  _DEVICE_OBJECT *DeviceObject; // r12
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r12
  __int64 v17; // r15
  _IO_STACK_LOCATION *v18; // rax
  _DEVICE_OBJECT *v19; // rax
  _IO_STACK_LOCATION *v20; // rax
  int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // esi
  __int64 v26; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v28; // rax
  _IO_STACK_LOCATION *v29; // rax
  void *v30; // rax
  __int128 *v31; // r8
  void *v32; // rdx
  __int64 v33; // rax
  void *v34; // rdx
  __int128 *v35; // r8
  __int64 v36; // rax
  __int64 v37; // rcx
  BOOLEAN InvokeOnCancel[8]; // [rsp+30h] [rbp-A8h]
  _FILE_OBJECT *v39; // [rsp+38h] [rbp-A0h]
  __int64 v40; // [rsp+48h] [rbp-90h]
  _FILE_OBJECT *v41; // [rsp+48h] [rbp-90h]
  __int64 v42; // [rsp+58h] [rbp-80h]
  _DWORD v43[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v44; // [rsp+78h] [rbp-60h]
  _IRP *v45; // [rsp+80h] [rbp-58h]
  __int128 v46; // [rsp+88h] [rbp-50h] BYREF

  Size = (unsigned __int16)Context->Size;
  if ( Size == 53 )
  {
    return (unsigned int)Endpoint_StaticStreamsEnableUrb((char *)Context->FsContext - 16, a1, a4, a2);
  }
  else if ( Size == 10 )
  {
LABEL_3:
    FsContext = Context->FsContext;
    v10 = LODWORD(Context->FsContext2) | 1;
    if ( !FsContext[9] )
      v10 = (__int64)Context->FsContext2 & 0xFFFFFFFE;
    LODWORD(Context->FsContext2) = v10;
    LODWORD(Context->RelatedFileObject) = KeGetCurrentProcessorNumberEx(0LL);
    switch ( Context->Size )
    {
      case '9':
      case ':':
        break;
      default:
        LODWORD(Context->Vpb) &= ~0x20000000u;
        if ( KeGetCurrentIrql() < 2u
          && !Context->PrivateCacheMap
          && Context->SectionObjectPointer
          && HIDWORD(Context->FsContext2) )
        {
          UCX_LockBufferPagesInUrbForDMA((__int64)Context);
        }
        break;
    }
    *(_DWORD *)(&Context->Size + 1) = 0x40000000;
    v46 = 0LL;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
        v11 = ((__int64 (__fastcall *)(_IRP *, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, &v46);
      else
        v11 = -1073741275;
      DeviceObject = Context->DeviceObject;
      v13 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                          WdfDriverGlobals,
                          DeviceObject,
                          off_14002C8C0)
                      + 24);
      v14 = *(_QWORD *)(v13 + 40);
      switch ( Context->Size )
      {
        case 9:
        case 0x37:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v30 = Context->FsContext;
            v31 = &v46;
            v41 = Context;
            v32 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
            v39 = Context;
            *(_QWORD *)InvokeOnCancel = a2;
            if ( v11 < 0 )
              v31 = 0LL;
            goto LABEL_30;
          }
          break;
        case 0xA:
        case 0x38:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v34 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
            goto LABEL_40;
          }
          break;
        case 0x39:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v30 = Context->FsContext;
            v31 = &v46;
            v41 = Context;
            v32 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
            v39 = Context;
            *(_QWORD *)InvokeOnCancel = a2;
            if ( v11 < 0 )
              v31 = 0LL;
LABEL_30:
            McTemplateK0pppppn_EtwWriteTransfer(
              v13,
              (__int64)v32,
              (__int64)v31,
              v14,
              DeviceObject,
              v30,
              *(_QWORD *)InvokeOnCancel,
              v39,
              128,
              v41);
          }
          break;
        case 0x3A:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v34 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
LABEL_40:
            v35 = &v46;
            if ( v11 < 0 )
              v35 = 0LL;
            McTemplateK0ppppphnNR5_EtwWriteTransfer(
              v13,
              (__int64)v34,
              (__int64)v35,
              v14,
              (char)DeviceObject,
              (char)Context->FsContext,
              (char)a2,
              (char)Context,
              Context->Lock.Header.SignalState,
              v40,
              (__int64)Context,
              v42,
              (__int64)&Context->Lock.Header.WaitListHead.Flink + 4);
          }
          break;
        default:
          break;
      }
    }
    v15 = *(_QWORD *)(a4 + 40);
    if ( !v15 )
    {
      v26 = *(_QWORD *)FsContext;
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                 + 6);
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      v28 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                                WdfDriverGlobals,
                                a1);
      if ( IoSetCompletionRoutineEx(
             v28,
             a2,
             (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
             Context,
             1u,
             1u,
             1u) < 0 )
      {
        v29 = a2->Tail.Overlay.CurrentStackLocation;
        v29[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
        v29[-1].Context = Context;
        v29[-1].Control = -32;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
        WdfDriverGlobals,
        a1,
        a2,
        v26,
        2);
      return 259;
    }
    v44 = 0LL;
    v43[0] = 24;
    v43[1] = 3;
    v45 = a2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v15,
      v43);
    v16 = *(_QWORD *)FsContext;
    v17 = *(_QWORD *)(a4 + 40);
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v18 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v18[-1].MajorFunction = *(_OWORD *)&v18->MajorFunction;
    *(_OWORD *)&v18[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v18->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v18[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v18->Parameters.SetQuota + 6);
    v18[-1].FileObject = v18->FileObject;
    v18[-1].Control = 0;
    v19 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              a1);
    if ( IoSetCompletionRoutineEx(
           v19,
           a2,
           (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
           Context,
           1u,
           1u,
           1u) < 0 )
    {
      v20 = a2->Tail.Overlay.CurrentStackLocation;
      v20[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
      v20[-1].Context = Context;
      v20[-1].Control = -32;
    }
    --a2->CurrentLocation;
    --a2->Tail.Overlay.CurrentStackLocation;
    *(_QWORD *)&v46 = 0x100000008LL;
    v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int128 *))(WdfFunctions_01015 + 3160))(
            WdfDriverGlobals,
            v17,
            v16,
            &v46);
    v22 = (unsigned int)v21;
    if ( v21 >= 0 )
      return 259;
    if ( v21 == -1071644156 )
      v22 = 3221225486LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      v17,
      v22);
    return 259;
  }
  else
  {
    switch ( Context->Size )
    {
      case 9:
        goto LABEL_3;
      case 0x36:
        v37 = (__int64)Context->FsContext - 16;
        if ( *(_BYTE *)(*(_QWORD *)(v37 + 64) + 1140LL) )
          return (unsigned int)Endpoint_StaticStreamsDisableUrb(v37, a1, a4, a2);
        v23 = 0;
        LogWppMsgForCloseStaticStreamOnDx(a2);
        if ( Context == a2->Tail.Overlay.CurrentStackLocation->FileObject )
          HIDWORD(Context[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
        *(_DWORD *)(&Context->Size + 1) = 0;
        a2->IoStatus.Status = 0;
        a2->IoStatus.Information = 0LL;
LABEL_53:
        IofCompleteRequest(a2, 0);
        break;
      case 0x37:
      case 0x38:
        v36 = *(_QWORD *)(a4 + 24);
        if ( *(_BYTE *)(v36 + 137) )
          goto LABEL_3;
        if ( *(_BYTE *)(v36 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, a4 + 80, *(_QWORD *)(v36 + 8));
        v23 = -1073741811;
        if ( Context == a2->Tail.Overlay.CurrentStackLocation->FileObject )
          goto LABEL_50;
        goto LABEL_51;
      case 0x39:
      case 0x3A:
        v33 = *(_QWORD *)(a4 + 24);
        if ( *(_BYTE *)(v33 + 140) )
          goto LABEL_3;
        if ( *(_BYTE *)(v33 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, a4 + 80, *(_QWORD *)(v33 + 8));
        v23 = -1073741811;
        if ( Context == a2->Tail.Overlay.CurrentStackLocation->FileObject )
LABEL_50:
          HIDWORD(Context[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
LABEL_51:
        *(_DWORD *)(&Context->Size + 1) = -2147482880;
        a2->IoStatus.Information = 0LL;
        a2->IoStatus.Status = -1073741811;
        goto LABEL_53;
      case 0x3C:
        return (unsigned int)Endpoint_ProcessResetNotificationRequest((char *)Context->FsContext - 16, a4, a2);
      case 0x3D:
        return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb((char *)Context->FsContext - 16, a4, a2);
      default:
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, (ULONG_PTR)Context);
    }
  }
  return v23;
}
