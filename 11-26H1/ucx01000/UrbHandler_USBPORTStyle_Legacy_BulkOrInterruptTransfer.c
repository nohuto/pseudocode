/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x140006890
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x140006B00 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006CB0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // cl
  unsigned int v9; // eax
  int v10; // edx
  int v11; // ebp
  __int64 v12; // rsi
  __int64 v13; // rax
  int v14; // ecx
  __int128 *v15; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v17; // rax
  _IO_STACK_LOCATION *v18; // rax
  __int128 v20; // [rsp+50h] [rbp-58h] BYREF

  v8 = *(_BYTE *)(*(_QWORD *)(a3 + 24) + 9LL);
  v9 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFE;
  v10 = *(_DWORD *)(a3 + 32) | 1;
  v20 = 0LL;
  if ( !v8 )
    v10 = v9;
  *(_DWORD *)(a3 + 32) = v10;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v11 = WPP_MAIN_CB.Queue.ListEntry.Blink
        ? ((__int64 (__fastcall *)(_IRP *, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, &v20)
        : -1073741275;
    v12 = *(_QWORD *)(a3 + 8);
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v12,
            off_14002C8C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v15 = &v20;
      if ( v11 < 0 )
        LODWORD(v15) = 0;
      McTemplateK0pppppn_EtwWriteTransfer(
        v14,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
        (_DWORD)v15,
        *(_QWORD *)(*(_QWORD *)(v13 + 24) + 40LL),
        v12,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        128,
        a3);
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
  v17 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v17, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v18 = a2->Tail.Overlay.CurrentStackLocation;
    v18[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v18[-1].Context = (void *)a3;
    v18[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
