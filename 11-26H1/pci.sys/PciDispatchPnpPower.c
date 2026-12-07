/*
 * XREFs of PciDispatchPnpPower
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerReference
 *     PciCallDownIrpStack
 *     PciPassIrp
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  char *v5; // rdx
  unsigned int v6; // ecx
  __int64 MinorFunction; // rax
  char *v8; // rax
  int v9; // ebp
  __int64 (__fastcall *v10)(_IRP *, _IO_STACK_LOCATION *, __int64); // r12
  char v11; // r15
  NTSTATUS Status; // r14d
  char v13; // al
  NTSTATUS result; // eax
  char v15; // r13
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rax
  POHANDLE v20; // rcx
  int v21; // ebp

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v2 + 4) == 2 )
  {
    Status = STATUS_NO_SUCH_DEVICE;
LABEL_47:
    a2->IoStatus.Status = Status;
    goto LABEL_22;
  }
  if ( CurrentStackLocation->MajorFunction == 27 )
  {
    if ( !v2 )
    {
      goto LABEL_4;
    }
    if ( *(_DWORD *)v2 == 1114202960 )
    {
      v5 = (char *)&PciBus_DispatchPnpTable;
      goto LABEL_5;
    }
    if ( *(_DWORD *)v2 == 1382638416 )
    {
      v5 = (char *)&PciRcec_DispatchPnpTable;
    }
    else
    {
LABEL_4:
      v5 = (char *)&PciDevice_DispatchPnpTable;
    }
LABEL_5:
    v6 = 25;
    goto LABEL_6;
  }
  if ( CurrentStackLocation->MajorFunction != 22 )
  {
    Status = STATUS_INVALID_PARAMETER;
    goto LABEL_47;
  }
  if ( !v2 )
  {
LABEL_30:
    v5 = (char *)&PciDevice_DispatchPowerTable;
    v6 = 3;
    goto LABEL_6;
  }
  if ( *(_DWORD *)v2 == 1114202960 )
  {
    v5 = (char *)&PciBus_DispatchPowerTable;
    v6 = 3;
  }
  else
  {
    if ( *(_DWORD *)v2 != 1382638416 )
    {
      goto LABEL_30;
    }
    v5 = (char *)&PciRcec_DispatchPowerTable;
    v6 = 3;
  }
LABEL_6:
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned int)MinorFunction > v6 )
  {
    v8 = &v5[24 * v6 + 24];
  }
  else
  {
    v8 = &v5[24 * MinorFunction];
  }
  v9 = *(_DWORD *)v8;
  v10 = (__int64 (__fastcall *)(_IRP *, _IO_STACK_LOCATION *, __int64))*((_QWORD *)v8 + 1);
  v11 = v8[16];
  if ( *(_DWORD *)v8 != 2 )
  {
    goto LABEL_14;
  }
  if ( !v2
    || *(_DWORD *)v2 != 1114202960
    || (v15 = 0, *(_QWORD *)(v2 + 176))
    && ((v17 = *(_QWORD *)(*(_QWORD *)(v2 + 312) + 64LL)) == 0 || (*(_DWORD *)(v17 + 1712) & 0x800000) != 0)
    || CurrentStackLocation->MinorFunction )
  {
    Status = PciCallDownIrpStack(v2, a2, 0, 0LL);
    goto LABEL_11;
  }
  if ( (PciSystemWideHackFlags & 0x400000) != 0 )
  {
    v16 = 0LL;
  }
  else
  {
    v15 = 1;
    v16 = (__int64)v10;
  }
  result = PciCallDownIrpStack(v2, a2, v15, v16);
  Status = result;
  if ( !v15 )
  {
LABEL_11:
    if ( (int)(Status + 0x80000000) >= 0 && Status != STATUS_NOT_SUPPORTED )
    {
      a2->IoStatus.Status = Status;
LABEL_22:
      IofCompleteRequest(a2, 0);
      return Status;
    }
LABEL_14:
    if ( v11 && v2 && *(_DWORD *)v2 == 1147757392 && (v18 = *(_QWORD *)(v2 + 144)) != 0 )
    {
      PciBus_PowerReference(*(_QWORD *)(v2 + 144), 9);
      Status = v10(a2, CurrentStackLocation, v2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing[0]
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v18 + 1256),
          5u,
          5u,
          0x14u,
          (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
          9);
      }
      v19 = *(_QWORD *)(v18 + 176);
      if ( !v19 || *(_BYTE *)(v19 + 12) != 2 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 1052));
        v20 = *(POHANDLE *)(v18 + 1232);
        if ( v20 )
        {
          PoFxIdleComponent(v20, 0, 2u);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v18 + 1256),
            4u,
            5u,
            0x15u,
            (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids);
        }
      }
    }
    else
    {
      Status = v10(a2, CurrentStackLocation, v2);
    }
    if ( Status == STATUS_PENDING )
    {
      return STATUS_PENDING;
    }
    if ( v9 )
    {
      v21 = v9 - 1;
      if ( !v21 )
      {
        v13 = 1;
LABEL_19:
        if ( Status == STATUS_NOT_SUPPORTED )
        {
          Status = a2->IoStatus.Status;
        }
        a2->IoStatus.Status = Status;
        if ( v13 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == STATUS_NOT_SUPPORTED) )
        {
          return PciPassIrp(v2, a2);
        }
        goto LABEL_22;
      }
      if ( v21 == 2 )
      {
        return Status;
      }
    }
    v13 = 0;
    goto LABEL_19;
  }
  return result;
}
