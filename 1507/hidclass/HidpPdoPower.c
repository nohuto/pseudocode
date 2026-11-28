/*
 * XREFs of HidpPdoPower @ 0x1C00049B0
 * Callers:
 *     HidpMajorHandler @ 0x1C0002640 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     GetDeviceRecorderLog @ 0x1C00060A0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000616C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C0011D08 (EnqueueCollectionWaitWakeIrp.c)
 */

__int64 __fastcall HidpPdoPower(__int64 a1, _IRP *a2, __int64 a3)
{
  _IRP *Context; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // rsi
  unsigned __int8 MinorFunction; // cl
  __int64 v8; // r8
  unsigned int Options; // ecx
  __int64 LowPart; // rdx
  unsigned int Status; // esi
  int v12; // edx
  unsigned int v14; // eax
  POWER_STATE v15; // ebx
  int v16; // ecx
  int v17; // eax
  int v18; // r9d
  int v19; // edx
  int v20; // eax
  char v21; // dl
  int v22; // r9d
  int v23; // edx
  int v24; // eax
  int v25; // r9d
  int v26; // edx
  int v27; // eax
  char v28; // dl
  int v29; // r9d
  int v30; // edx
  int DeviceRecorderLog; // eax
  int v32; // r9d
  int v33; // edx
  char v34; // [rsp+30h] [rbp-28h]
  char v35; // [rsp+38h] [rbp-20h]

  Context = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      23,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  }
  CurrentStackLocation = Context->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(a1 + 96);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned int)(*(_DWORD *)(a1 + 36) - 3) > 2 )
  {
    if ( !MinorFunction )
    {
      Status = -1073741101;
      DeviceRecorderLog = GetDeviceRecorderLog(a1, a2, a3, 28LL);
      LOBYTE(v33) = 4;
      WPP_RECORDER_SF_(DeviceRecorderLog, v33, v32 - 19, v32, (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
      goto LABEL_13;
    }
    if ( (unsigned __int8)(MinorFunction - 2) <= 1u )
    {
      Status = 0;
      goto LABEL_13;
    }
    goto LABEL_25;
  }
  if ( MinorFunction == 2 )
  {
    PoSetPowerState(
      *(PDEVICE_OBJECT *)(a1 + 80),
      CurrentStackLocation->Parameters.Power.Type,
      CurrentStackLocation->Parameters.Power.State);
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( Options )
    {
      if ( Options != 1 )
      {
        Status = Context->IoStatus.Status;
        goto LABEL_13;
      }
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( (_DWORD)LowPart == 1 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          v24 = GetDeviceRecorderLog(a1, LowPart, v8, 25LL);
          LOBYTE(v26) = 5;
          WPP_RECORDER_SF_qq(
            v24,
            v26,
            v25 - 16,
            v25,
            (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
            *(_QWORD *)(a1 + 80),
            *(_QWORD *)(v6 + 32));
          Status = 0;
          *(_DWORD *)(a1 + 108) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
          goto LABEL_13;
        }
        goto LABEL_11;
      }
      if ( (unsigned int)(LowPart - 2) <= 2 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          v20 = GetDeviceRecorderLog(a1, (unsigned int)(LowPart - 1), v8, 26LL);
          v35 = v21;
          LOBYTE(v23) = 5;
          WPP_RECORDER_SF_qqd(
            v20,
            v23,
            v22 - 17,
            v22,
            (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
            *(_QWORD *)(a1 + 80),
            *(_QWORD *)(v6 + 32),
            v35);
        }
LABEL_11:
        *(_DWORD *)(a1 + 108) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
LABEL_12:
        Status = 0;
LABEL_13:
        PoStartNextPowerIrp(Context);
        Context->IoStatus.Status = Status;
        IofCompleteRequest(Context, 0);
        goto LABEL_14;
      }
LABEL_25:
      Status = Context->IoStatus.Status;
      goto LABEL_13;
    }
    v14 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    *(_DWORD *)(a1 + 104) = v14;
    v15.SystemState = PowerSystemSleeping3;
    if ( v14 == 1 )
      v15.SystemState = PowerSystemWorking;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v27 = GetDeviceRecorderLog(a1, (unsigned int)(v15.SystemState - 1), v8, 24LL);
      v34 = v28;
      LOBYTE(v30) = 5;
      WPP_RECORDER_SF_qd(
        v27,
        v30,
        v29 - 15,
        v29,
        (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
        *(_QWORD *)(a1 + 80),
        v34);
    }
    Context->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 80), 2u, v15, CollectionPowerRequestCompletion, Context, 0LL);
    Status = 259;
  }
  else
  {
    if ( MinorFunction )
    {
      v16 = MinorFunction - 1;
      if ( !v16 )
      {
        v17 = GetDeviceRecorderLog(a1, a2, a3, 27LL);
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_qq(
          v17,
          v19,
          v18 - 18,
          v18,
          (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
          *(_QWORD *)(a1 + 80),
          (char)Context);
        Status = Context->IoStatus.Status;
        goto LABEL_13;
      }
      if ( v16 == 2 )
        goto LABEL_12;
      goto LABEL_25;
    }
    if ( *(_DWORD *)(v6 + 320) > *(_DWORD *)(v6 + 300) )
    {
      Status = -1073741101;
      goto LABEL_13;
    }
    Status = EnqueueCollectionWaitWakeIrp(v6 + 32, a1 + 32, Context);
    if ( Status != 259 )
      goto LABEL_13;
  }
LABEL_14:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      9,
      29,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  }
  return Status;
}
