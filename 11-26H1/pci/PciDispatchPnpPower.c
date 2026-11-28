/*
 * XREFs of PciDispatchPnpPower @ 0x14000ADA0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciPassIrp @ 0x1400167C4 (PciPassIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciCallDownIrpStack @ 0x1400939B8 (PciCallDownIrpStack.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  char *v5; // rdx
  unsigned int v6; // ecx
  __int64 MinorFunction; // rax
  char *v8; // rax
  int v9; // ebp
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD); // r12
  char v11; // r15
  unsigned int Status; // r14d
  char v13; // al
  __int64 result; // rax
  unsigned __int8 v15; // r13
  __int64 (__fastcall *v16)(_QWORD, _QWORD, _QWORD); // r9
  __int64 v17; // rax
  __int64 v18; // r15
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ebp

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v2 + 4) == 2 )
  {
    Status = -1073741810;
LABEL_47:
    a2->IoStatus.Status = Status;
    goto LABEL_22;
  }
  if ( CurrentStackLocation->MajorFunction == 27 )
  {
    if ( !v2 )
      goto LABEL_4;
    if ( *(_DWORD *)v2 == 1114202960 )
    {
      v5 = (char *)&PciBus_DispatchPnpTable;
      goto LABEL_5;
    }
    if ( *(_DWORD *)v2 == 1382638416 )
      v5 = (char *)&PciRcec_DispatchPnpTable;
    else
LABEL_4:
      v5 = (char *)&PciDevice_DispatchPnpTable;
LABEL_5:
    v6 = 25;
    goto LABEL_6;
  }
  if ( CurrentStackLocation->MajorFunction != 22 )
  {
    Status = -1073741811;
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
      goto LABEL_30;
    v5 = (char *)&PciRcec_DispatchPowerTable;
    v6 = 3;
  }
LABEL_6:
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned int)MinorFunction > v6 )
    v8 = &v5[24 * v6 + 24];
  else
    v8 = &v5[24 * MinorFunction];
  v9 = *(_DWORD *)v8;
  v10 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)v8 + 1);
  v11 = v8[16];
  if ( *(_DWORD *)v8 != 2 )
    goto LABEL_14;
  if ( !v2
    || *(_DWORD *)v2 != 1114202960
    || (v15 = 0, *(_QWORD *)(v2 + 176))
    && ((v17 = *(_QWORD *)(*(_QWORD *)(v2 + 312) + 64LL)) == 0 || (*(_DWORD *)(v17 + 1712) & 0x800000LL) != 0)
    || CurrentStackLocation->MinorFunction )
  {
    Status = PciCallDownIrpStack(v2, a2, 0LL, 0LL);
    goto LABEL_11;
  }
  if ( (PciSystemWideHackFlags & 0x400000) != 0 )
  {
    v16 = 0LL;
  }
  else
  {
    v15 = 1;
    v16 = v10;
  }
  result = PciCallDownIrpStack(v2, a2, v15, v16);
  Status = result;
  if ( !v15 )
  {
LABEL_11:
    if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
    {
      a2->IoStatus.Status = Status;
LABEL_22:
      IofCompleteRequest(a2, 0);
      return Status;
    }
LABEL_14:
    if ( v11 && v2 && *(_DWORD *)v2 == 1147757392 && (v18 = *(_QWORD *)(v2 + 144)) != 0 )
    {
      PciBus_PowerReference(*(_QWORD *)(v2 + 144), 9LL);
      Status = v10(a2, CurrentStackLocation, v2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v18 + 1256),
          5,
          5,
          20,
          (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
          9);
      }
      v20 = *(_QWORD *)(v18 + 176);
      if ( !v20 || *(_BYTE *)(v20 + 12) != 2 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 1052));
        v21 = *(_QWORD *)(v18 + 1232);
        if ( v21 )
        {
          PoFxIdleComponent(v21, 0LL, 2LL);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v19) = 4;
          WPP_RECORDER_SF_(
            *(_QWORD *)(v18 + 1256),
            v19,
            5,
            21,
            (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids);
        }
      }
    }
    else
    {
      Status = v10(a2, CurrentStackLocation, v2);
    }
    if ( Status == 259 )
      return 259LL;
    if ( v9 )
    {
      v22 = v9 - 1;
      if ( !v22 )
      {
        v13 = 1;
LABEL_19:
        if ( Status == -1073741637 )
          Status = a2->IoStatus.Status;
        a2->IoStatus.Status = Status;
        if ( v13 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
          return PciPassIrp(v2, a2);
        goto LABEL_22;
      }
      if ( v22 == 2 )
        return Status;
    }
    v13 = 0;
    goto LABEL_19;
  }
  return result;
}
