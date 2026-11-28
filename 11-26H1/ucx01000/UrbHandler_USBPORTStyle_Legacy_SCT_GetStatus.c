/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x140013C70
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006CB0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Etw_GetStatusUrbDispatch @ 0x140013F14 (Etw_GetStatusUrbDispatch.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int16 v4; // r11
  char v6; // r10
  __int64 v9; // rax
  _UNKNOWN **v11; // rdx
  __int64 v12; // r9
  char v13; // cl
  char v14; // r8
  unsigned int v15; // esi
  unsigned int v16; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v18; // rax
  _IO_STACK_LOCATION *v19; // rax

  v4 = *(_WORD *)(a3 + 36);
  v6 = *(_BYTE *)(a3 + 128);
  *(_WORD *)(a3 + 134) = v4;
  *(_WORD *)(a3 + 130) = 0;
  v9 = *(unsigned __int16 *)(a3 + 2);
  v11 = &UrbDispatchTable;
  v12 = 3 * v9;
  v13 = v6 ^ (v6 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * v9 + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v13;
  LOBYTE(v9) = v13 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * v9 + 12) << 7);
  *(_BYTE *)(a3 + 128) = v9;
  v14 = (v9 ^ (*((_BYTE *)&UrbDispatchTable + 8 * v12 + 14) ^ v9) & 3) & 0xE3;
  *(_BYTE *)(a3 + 128) = v14;
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 8 * v12 + 15);
  if ( v4 == 2 )
  {
    v16 = *(_DWORD *)(a3 + 32) | 3;
    if ( v14 >= 0 )
      v16 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFC | 2;
    *(_DWORD *)(a3 + 32) = v16;
    Etw_GetStatusUrbDispatch(a2, a3);
    if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
      *(_WORD *)(a3 + 2) = 8;
    if ( *(_WORD *)(a3 + 2) == 8
      || *(_WORD *)(a3 + 2) == 9
      || *(_WORD *)(a3 + 2) == 10
      || *(_WORD *)(a3 + 2) == 50
      || *(_WORD *)(a3 + 2) == 55
      || *(_WORD *)(a3 + 2) == 56
      || (unsigned int)*(unsigned __int16 *)(a3 + 2) - 57 >= 2 )
    {
      *(_DWORD *)(a3 + 16) &= ~0x20000000u;
      if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
        UCX_LockBufferPagesInUrbForDMA(a3);
    }
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v18 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              a1);
    if ( IoSetCompletionRoutineEx(
           v18,
           a2,
           (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion,
           (PVOID)a3,
           1u,
           1u,
           1u) < 0 )
    {
      v19 = a2->Tail.Overlay.CurrentStackLocation;
      v19[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
      v19[-1].Context = (void *)a3;
      v19[-1].Control = -32;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
      WdfDriverGlobals,
      a1,
      a2,
      a4,
      2);
    return 259;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v11,
        6,
        11,
        (__int64)&WPP_37381017bc4f37187367ad98553ba188_Traceguids);
    }
    v15 = -1073741811;
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -2147482880;
    a2->IoStatus.Status = -1073741811;
    a2->IoStatus.Information = 0LL;
    IofCompleteRequest(a2, 0);
  }
  return v15;
}
