/*
 * XREFs of PciRcec_SetPower @ 0x14003A090
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecDisableInterrupts @ 0x140039BE4 (PciRcecDisableInterrupts.c)
 */

NTSTATUS __fastcall PciRcec_SetPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v5; // ecx
  int v6; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v8; // rax
  _DEVICE_OBJECT *v9; // rcx
  _IO_STACK_LOCATION *v11; // rax
  _IO_STACK_LOCATION *v12; // rax

  v5 = *(_DWORD *)(a2 + 16);
  if ( v5 )
  {
    if ( v5 != 1 )
    {
LABEL_8:
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      v9 = *(_DEVICE_OBJECT **)(a3 + 40);
      return IofCallDriver(v9, Irp);
    }
    v6 = *(_DWORD *)(a2 + 24);
    if ( *(_DWORD *)(a3 + 2360) != v6 )
    {
      if ( *(_DWORD *)(a3 + 2360) > v6 )
      {
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
        CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
        CurrentStackLocation[-1].Control = 0;
        v8 = Irp->Tail.Overlay.CurrentStackLocation;
        v8[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciRcecPowerUpCompletion;
        v8[-1].Context = (void *)a3;
        v8[-1].Control = -32;
        v9 = *(_DEVICE_OBJECT **)(a3 + 40);
        return IofCallDriver(v9, Irp);
      }
      *(_DWORD *)(a3 + 2360) = v6;
      PciRcecDisableInterrupts(a3);
    }
LABEL_7:
    Irp->IoStatus.Status = 0;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a3 + 4) != 1 || (*(_DWORD *)(a3 + 88) & 0x2000LL) == 0 && *(_DWORD *)(a2 + 24) == 1 )
    goto LABEL_7;
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v11 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
  *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&v11[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&v11->Parameters.ReadWriteConfig.Length;
  v11[-1].FileObject = v11->FileObject;
  v11[-1].Control = 0;
  v12 = Irp->Tail.Overlay.CurrentStackLocation;
  v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciRcecSystemPowerCompletion;
  v12[-1].Context = (void *)a3;
  v12[-1].Control = -32;
  IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 40), Irp);
  return 259;
}
