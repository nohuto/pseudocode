/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x140005AB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x140005E50 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006CB0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_IsochTransfer(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  unsigned int v9; // ecx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  int v13; // edx
  bool v14; // zf
  int v15; // r15d
  __int64 v16; // r14
  __int16 v17; // r12
  __int64 v18; // rax
  __int128 *v19; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v21; // rax
  _IO_STACK_LOCATION *v22; // rax
  __int128 v23; // [rsp+70h] [rbp-58h] BYREF

  v6 = *(_QWORD *)(a3 + 24);
  if ( !*(_DWORD *)(a3 + 36) && !*(_QWORD *)(a3 + 48) && !*(_QWORD *)(a3 + 40) )
  {
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -2147482880;
    a2->IoStatus.Status = -1073741811;
    a2->IoStatus.Information = 0LL;
    goto LABEL_7;
  }
  v9 = *(_DWORD *)(v6 + 28);
  if ( v9 > 8 )
  {
    *(_DWORD *)(a3 + 128) = 0;
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -2147482880;
    a2->IoStatus.Information = 0LL;
LABEL_6:
    a2->IoStatus.Status = -1073741811;
LABEL_7:
    IofCompleteRequest(a2, 0);
    return 3221225485LL;
  }
  v11 = *(_DWORD *)(a3 + 132);
  if ( !v11 || (((_BYTE)v11 * (_BYTE)v9) & 7) != 0 )
  {
    if ( (((_BYTE)v11 * (_BYTE)v9) & 7) != 0 )
      *(_DWORD *)(a3 + 128) = 0;
    goto LABEL_32;
  }
  if ( v11 > *(_DWORD *)(v6 + 24) )
  {
LABEL_32:
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -2147482880;
    a2->IoStatus.Information = 0LL;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFE;
  v13 = *(_DWORD *)(a3 + 32) | 1;
  v14 = *(_BYTE *)(v6 + 9) == 0;
  v23 = 0LL;
  if ( v14 )
    v13 = v12;
  *(_DWORD *)(a3 + 32) = v13;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v15 = WPP_MAIN_CB.Queue.ListEntry.Blink
        ? ((__int64 (__fastcall *)(_IRP *, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, &v23)
        : -1073741275;
    v16 = *(_QWORD *)(a3 + 8);
    v17 = *(_WORD *)(a3 + 132);
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v16,
            off_14002C8C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v19 = &v23;
      if ( v15 < 0 )
        LODWORD(v19) = 0;
      McTemplateK0ppppphnNR5_EtwWriteTransfer(
        a3 + 140,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER,
        (_DWORD)v19,
        *(_QWORD *)(*(_QWORD *)(v18 + 24) + 40LL),
        v16,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        v17);
    }
  }
  switch ( *(_WORD *)(a3 + 2) )
  {
    case '9':
    case ':':
      break;
    default:
      *(_DWORD *)(a3 + 16) &= ~0x20000000u;
      if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
        UCX_LockBufferPagesInUrbForDMA(a3);
      break;
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v21 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v21, a2, Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v22 = a2->Tail.Overlay.CurrentStackLocation;
    v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v22[-1].Context = (void *)a3;
    v22[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
