/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x14000B0E0
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006CB0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Etw_GetSetDescriptorUrbDispatch @ 0x14000B30C (Etw_GetSetDescriptorUrbDispatch.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v7; // cl
  __int64 v9; // r8
  char v10; // dl
  char v11; // al
  char v12; // dl
  unsigned int v13; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v15; // rax
  _IO_STACK_LOCATION *v16; // rax

  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v7 = *(_BYTE *)(a3 + 128);
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  v9 = 3LL * *(unsigned __int16 *)(a3 + 2);
  v10 = v7 ^ (v7 ^ (32 * *((_BYTE *)&UrbDispatchTable + 8 * v9 + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v10;
  v11 = v10 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 8 * v9 + 12) << 7);
  *(_BYTE *)(a3 + 128) = v11;
  v12 = (v11 ^ (*((_BYTE *)&UrbDispatchTable + 8 * v9 + 14) ^ v11) & 3) & 0xE3;
  *(_BYTE *)(a3 + 128) = v12;
  v13 = *(_DWORD *)(a3 + 32) | 3;
  if ( v12 >= 0 )
    v13 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFC | 2;
  *(_DWORD *)(a3 + 32) = v13;
  Etw_GetSetDescriptorUrbDispatch(a2, a3);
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
  v15 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v15, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v16 = a2->Tail.Overlay.CurrentStackLocation;
    v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v16[-1].Context = (void *)a3;
    v16[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
