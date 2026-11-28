/*
 * XREFs of PciBus_SetPower @ 0x14000EE90
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_DisarmForWake @ 0x14000B60C (PciBus_DisarmForWake.c)
 *     PciBusPowerDown @ 0x14000D340 (PciBusPowerDown.c)
 *     PciBusHandleSystemPower @ 0x14000F7C0 (PciBusHandleSystemPower.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PciBus_SetPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v6; // rsi
  __int64 v7; // rax
  void (__fastcall *v8)(__int64, __int64); // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v10; // rax
  __int64 v12; // rcx
  int v13; // ebp
  __int64 v14; // rax
  void (__fastcall *v15)(__int64, _QWORD, _QWORD); // rax
  __int64 v16; // rax

  v5 = *(_DWORD *)(a2 + 16);
  v6 = a2;
  if ( !v5 )
  {
    v12 = *(_QWORD *)(a3 + 176);
    if ( v12 && *(_BYTE *)(v12 + 12) == 2 || *(_DWORD *)(a3 + 4) != 1 )
      goto LABEL_13;
    if ( (*(_DWORD *)(a3 + 1112) & 0x800LL) != 0 )
    {
      if ( *(_DWORD *)(a2 + 24) == 1 )
        return PciBusHandleSystemPower(a3, Irp);
    }
    else if ( *(_DWORD *)(a2 + 24) == 1 )
    {
      Irp->IoStatus.Status = 0;
      PoFxReportDevicePoweredOn(*(_QWORD *)(a3 + 1232));
      goto LABEL_14;
    }
    if ( v12 )
    {
      v16 = *(_QWORD *)(v12 + 1008);
      if ( v16 )
      {
        if ( *(_DWORD *)v16 == 4 || *(_DWORD *)v16 == 6 )
        {
          if ( *(_QWORD *)(v16 + 2576) )
            PciBus_DisarmForWake(a3);
        }
      }
    }
    return PciBusHandleSystemPower(a3, Irp);
  }
  if ( v5 != 1 )
    goto LABEL_14;
  v7 = *(_QWORD *)(a3 + 176);
  if ( v7 && *(_BYTE *)(v7 + 12) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) > *(_DWORD *)(a3 + 388) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1112), 0xFFFFFFFFFFFFFEFFuLL);
      KeClearEvent((PRKEVENT)(a3 + 944));
    }
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a3 + 388) == *(_DWORD *)(a2 + 24) )
  {
LABEL_13:
    Irp->IoStatus.Status = 0;
    goto LABEL_14;
  }
  if ( v7 )
  {
    v8 = *(void (__fastcall **)(__int64, __int64))(v7 + 1096);
    if ( v8 )
    {
      LOBYTE(a2) = 1;
      v8(a3, a2);
    }
  }
  if ( *(_DWORD *)(a3 + 388) > *(_DWORD *)(v6 + 24) )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v10 = Irp->Tail.Overlay.CurrentStackLocation;
    v10[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciBusPowerUpCompletion;
    v10[-1].Context = (void *)a3;
    v10[-1].Control = -32;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 304), Irp);
  }
  v13 = PciBusPowerDown(a3, v6);
  v14 = *(_QWORD *)(a3 + 176);
  if ( v14 )
  {
    v15 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v14 + 1096);
    if ( v15 )
      v15(a3, 0LL, *(unsigned int *)(v6 + 24));
  }
  Irp->IoStatus.Status = v13;
  if ( v13 >= 0 )
  {
LABEL_14:
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 304), Irp);
  }
  IofCompleteRequest(Irp, 0);
  return v13;
}
