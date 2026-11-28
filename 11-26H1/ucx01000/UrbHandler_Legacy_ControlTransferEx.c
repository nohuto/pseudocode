/*
 * XREFs of UrbHandler_Legacy_ControlTransferEx @ 0x140005330
 * Callers:
 *     <none>
 * Callees:
 *     Etw_ControlTransferExUrbDispatch @ 0x1400054C8 (Etw_ControlTransferExUrbDispatch.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006CB0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UrbHandler_Legacy_ControlTransferEx(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v9; // rax
  _IO_STACK_LOCATION *v10; // rax

  Etw_ControlTransferExUrbDispatch(a2, a3);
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
  v9 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                           WdfDriverGlobals,
                           a1);
  if ( IoSetCompletionRoutineEx(v9, a2, Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v10 = a2->Tail.Overlay.CurrentStackLocation;
    v10[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v10[-1].Context = (void *)a3;
    v10[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
