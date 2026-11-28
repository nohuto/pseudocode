/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x14001FAA0
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006CB0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Etw_GetInterfaceUrbDispatch @ 0x140022B84 (Etw_GetInterfaceUrbDispatch.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  char v9; // cl
  char v10; // al
  char v11; // r8
  char v12; // r8
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v17; // rax
  _IO_STACK_LOCATION *v18; // rax

  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  v8 = 3LL * *(unsigned __int16 *)(a3 + 2);
  v9 = *(_BYTE *)(a3 + 128) ^ (*(_BYTE *)(a3 + 128) ^ (32
                                                     * *((_BYTE *)&UrbDispatchTable
                                                       + 24 * *(unsigned __int16 *)(a3 + 2)
                                                       + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v9;
  v10 = v9 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 8 * v8 + 12) << 7);
  *(_BYTE *)(a3 + 128) = v10;
  v11 = *((_BYTE *)&UrbDispatchTable + 8 * v8 + 14) ^ v10;
  *(_WORD *)(a3 + 130) = 0;
  *(_WORD *)(a3 + 132) = *(_WORD *)(a3 + 132);
  v12 = (v10 ^ v11 & 3) & 0xE3;
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  *(_BYTE *)(a3 + 128) = v12;
  v13 = *(_DWORD *)(a3 + 32);
  v14 = v13 | 1;
  v15 = v13 & 0xFFFFFFFE;
  if ( v12 >= 0 )
    v14 = v15;
  *(_DWORD *)(a3 + 32) = v14 | 2;
  Etw_GetInterfaceUrbDispatch(a2, a3);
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
