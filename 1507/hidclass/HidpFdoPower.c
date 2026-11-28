/*
 * XREFs of HidpFdoPower @ 0x1C0004B40
 * Callers:
 *     HidpMajorHandler @ 0x1C0002640 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     HidpCallDriver @ 0x1C00044A0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_q @ 0x1C00048F4 (WPP_RECORDER_SF_q.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C0004D4C (CompleteAllCollectionWaitWakeIrps.c)
 *     CancelAllPingPongIrps @ 0x1C0004DD4 (CancelAllPingPongIrps.c)
 *     GetDeviceRecorderLog @ 0x1C00060A0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2)
{
  char v3; // r12
  char v4; // r13
  int v6; // esi
  void *v7; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  PDEVICE_OBJECT *v9; // rbx
  unsigned __int8 MinorFunction; // r14
  __int64 v11; // r8
  unsigned int Options; // ecx
  signed int LowPart; // eax
  _IO_STACK_LOCATION *v14; // rax
  _IO_STACK_LOCATION *v15; // rax
  int v16; // edx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  char v22; // dl
  int v23; // r9d
  int v24; // edx
  int DeviceRecorderLog; // eax
  int v26; // edx
  int v27; // r9d
  int v28; // eax
  int v29; // edx
  int v30; // r9d
  char v31; // [rsp+30h] [rbp-38h]

  v3 = 0;
  v4 = 0;
  v6 = 0x80000000;
  v7 = &WPP_7da1ddc83439783894572e233e96a3a9_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v7,
      9,
      30,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
    v7 = &WPP_7da1ddc83439783894572e233e96a3a9_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = (PDEVICE_OBJECT *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( !*(_DWORD *)(a1 + 1656) )
  {
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 624),
      (_DWORD)v7,
      9,
      31,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
      (char)*v9);
  }
  if ( !MinorFunction )
  {
    *(_QWORD *)(a1 + 328) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 336), 4, 2) != 3 )
      goto LABEL_11;
    *(_DWORD *)(a1 + 336) = 7;
    v6 = -1073741536;
LABEL_29:
    v3 = 1;
    goto LABEL_11;
  }
  if ( MinorFunction != 2 )
    goto LABEL_11;
  PoSetPowerState(*v9, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !Options )
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    *(_DWORD *)(a1 + 320) = LowPart;
    if ( LowPart > *(_DWORD *)(a1 + 300) )
      CompleteAllCollectionWaitWakeIrps(a1 + 32, 3221226195LL);
    v4 = 1;
    goto LABEL_11;
  }
  if ( Options != 1 )
    goto LABEL_11;
  v18 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( (_DWORD)v18 == 1 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      DeviceRecorderLog = GetDeviceRecorderLog(a1, v18, v11, 32LL);
      LOBYTE(v26) = 5;
      WPP_RECORDER_SF_q(
        DeviceRecorderLog,
        v26,
        9,
        v27,
        (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
        (char)*v9);
    }
    v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 592), a2, &File, 1u, 0x20u);
    if ( v6 < 0 )
    {
      v28 = GetDeviceRecorderLog(a1, v19, v20, 33LL);
      LOBYTE(v29) = 2;
      WPP_RECORDER_SF_qd(
        v28,
        v29,
        v30 - 24,
        v30,
        (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
        (char)*v9,
        v6);
      goto LABEL_29;
    }
  }
  else if ( (unsigned int)(v18 - 2) <= 2 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v21 = GetDeviceRecorderLog(a1, (unsigned int)(v18 - 1), v11, 34LL);
      v31 = v22;
      LOBYTE(v24) = 5;
      WPP_RECORDER_SF_qd(
        v21,
        v24,
        v23 - 25,
        v23,
        (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
        (char)*v9,
        v31);
    }
    CancelAllPingPongIrps(a1 + 32);
    *(_DWORD *)(a1 + 324) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  }
LABEL_11:
  PoStartNextPowerIrp(a2);
  if ( v3 )
  {
    a2->IoStatus.Status = v6;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v14 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v14[-1].MajorFunction = *(_OWORD *)&v14->MajorFunction;
    *(_OWORD *)&v14[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v14->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&v14[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v14->Parameters.QueryDeviceRelations + 6);
    v14[-1].FileObject = v14->FileObject;
    v14[-1].Control = 0;
    v15 = a2->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoPowerCompletion;
    v15[-1].Context = (void *)a1;
    v15[-1].Control = -32;
    if ( v4 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      HidpCallDriver((__int64)*v9, (ULONG_PTR)a2);
      v6 = 259;
    }
    else
    {
      v6 = HidpCallDriver((__int64)*v9, (ULONG_PTR)a2);
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      9,
      35,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  }
  return (unsigned int)v6;
}
