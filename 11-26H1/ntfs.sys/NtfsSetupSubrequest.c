/*
 * XREFs of NtfsSetupSubrequest
 * Callers:
 *     NtfsFixDataError
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     NtfsAdvanceMdl
 */

PIRP NtfsSetupSubrequest(__int64 a1, _IRP *a2, __int64 a3, ...)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  char v5; // bl
  __int16 v7; // bp
  ULONG v9; // r12d
  PIRP Irp; // rsi
  int v11; // ecx
  _IO_STACK_LOCATION *v12; // rbx
  UCHAR v13; // r9
  UCHAR v14; // r8
  bool v15; // zf
  LARGE_INTEGER v16; // rax
  PMDL MdlAddress; // rcx
  char *UserBuffer; // rax
  _MDL *Mdl; // rax
  _IO_STACK_LOCATION *v21; // rcx
  void *v22; // rcx
  _IO_STACK_LOCATION *v23; // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  const EVENT_DESCRIPTOR *v27; // rdx
  char *VirtualAddress; // [rsp+80h] [rbp+8h]
  LARGE_INTEGER v29; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  LARGE_INTEGER v31; // [rsp+A0h] [rbp+28h]
  __int64 v32; // [rsp+A8h] [rbp+30h]
  __int64 Length; // [rsp+B0h] [rbp+38h]
  __int64 v34; // [rsp+B8h] [rbp+40h]
  __int64 v35; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v29.QuadPart = va_arg(va1, _QWORD);
  v31.QuadPart = va_arg(va1, _QWORD);
  v32 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v34 = va_arg(va1, _QWORD);
  v35 = va_arg(va1, _QWORD);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = *(_BYTE *)(a1 + 12) & 1;
  v7 = v34;
  v9 = Length;
  if ( a2->AssociatedIrp.IrpCount || (**(_DWORD **)(a1 + 208) & 0x4000) == 0 && ((_DWORD)v32 || (v34 & 0x100) == 0) )
  {
    Irp = IoMakeAssociatedIrpEx(
            a2,
            CurrentStackLocation->DeviceObject,
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 224LL) + 76LL) + 1);
    if ( Irp )
    {
      MdlAddress = a2->MdlAddress;
      if ( MdlAddress )
      {
        UserBuffer = (char *)MdlAddress->StartVa + MdlAddress->ByteOffset;
      }
      else
      {
        UserBuffer = (char *)a2->UserBuffer;
      }
      VirtualAddress = &UserBuffer[(unsigned int)v32];
      Mdl = IoAllocateMdl(VirtualAddress, v9, 0, 0, Irp);
      if ( Mdl )
      {
        IoBuildPartialMdl(a2->MdlAddress, Mdl, VirtualAddress, v9);
        --Irp->CurrentLocation;
        v21 = --Irp->Tail.Overlay.CurrentStackLocation;
        v21->MajorFunction = *(_BYTE *)(a1 + 32);
        v21->Parameters.Read.Length = v9;
        v21->Parameters.Read.ByteOffset = v29;
        v21->Parameters.Read.Flags = CurrentStackLocation->Parameters.Read.Flags;
        v22 = *(void **)(*(_QWORD *)(a1 + 208) + 88LL);
        v23 = Irp->Tail.Overlay.CurrentStackLocation;
        v23[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsAssociatedIrpCompletionRoutine;
        v23[-1].Context = v22;
        v23[-1].Control = -32;
        goto LABEL_7;
      }
      IoFreeIrp(Irp);
    }
    if ( !v5 )
    {
      return 0LL;
    }
    **(_DWORD **)(a1 + 208) |= 0x4000u;
    if ( (v7 & 0x200) != 0 )
    {
      return 0LL;
    }
  }
  Irp = a2;
  if ( (_DWORD)v32 )
  {
    NtfsAdvanceMdl(a1, (__int64)a2->MdlAddress, v32);
  }
LABEL_7:
  v11 = *(_DWORD *)(a3 + 200);
  v12 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v11 >= 0 )
  {
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a3 + 256) != 128 )
  {
    goto LABEL_8;
  }
  v24 = *(_QWORD *)(a3 + 504);
  if ( !v24 || (v35 & 6) != 0 )
  {
    goto LABEL_8;
  }
  if ( (v11 & 0x6000000) != 0
    && ((v11 & 0x2000000) == 0 || *(_QWORD *)(a3 + 632) <= v29.QuadPart)
    && ((v11 & 0x4000000) == 0 || *(_QWORD *)(a3 + 632) > v29.QuadPart) )
  {
    goto LABEL_8;
  }
  if ( !qword_140099960 )
  {
    goto LABEL_8;
  }
  if ( (int)qword_140099960(
              (LARGE_INTEGER *)va,
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 364LL),
              v24,
              Irp) < 0 )
  {
    if ( Irp != a2 )
    {
      IoFreeIrp(Irp);
    }
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 32) == 4 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
    {
      v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
      goto LABEL_38;
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
  {
    v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
LABEL_38:
    McTemplateK0ixqzr2_EtwWriteTransfer(
      v25,
      v27,
      v26,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 440LL),
      *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL));
  }
LABEL_8:
  v13 = *(_BYTE *)(a1 + 32);
  v14 = v7 | 4;
  v15 = (*(_DWORD *)(a1 + 12) & 0x1000008) == 0;
  v12[-1].MajorFunction = v13;
  if ( v15 )
  {
    v14 = v7;
  }
  v12[-1].Parameters.Read.Length = v9;
  v12[-1].Flags = v14;
  if ( (**(_DWORD **)(a1 + 208) & 0x1000) != 0 )
  {
    v16.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL) + 40LL) + v31.QuadPart;
  }
  else
  {
    v16 = v31;
  }
  v12[-1].Parameters.Read.ByteOffset = v16;
  v12[-1].Parameters.Read.Flags = CurrentStackLocation->Parameters.Read.Flags;
  if ( v13 == 3 && (*(_BYTE *)(a1 + 16) & 0x40) != 0 )
  {
    v12[-1].Flags = v14 | 1;
    v12[-1].Parameters.Create.Options = *(unsigned __int8 *)(a1 + 460) | 0x52434E00;
  }
  return Irp;
}
