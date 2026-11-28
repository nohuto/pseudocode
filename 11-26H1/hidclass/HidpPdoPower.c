/*
 * XREFs of HidpPdoPower @ 0x180016098
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x18000A740 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqq @ 0x180013578 (WPP_RECORDER_AND_TRACE_SF_qdqq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqccL @ 0x180014B38 (WPP_RECORDER_AND_TRACE_SF_qdqqccL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcc @ 0x180014D4C (WPP_RECORDER_AND_TRACE_SF_qdqqcc.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x180017D08 (EnqueueCollectionWaitWakeIrp.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqccd @ 0x180020B08 (WPP_RECORDER_AND_TRACE_SF_qdqqccd.c)
 */

__int64 __fastcall HidpPdoPower(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v3; // rsi
  __int64 v4; // r13
  char v6; // di
  char v7; // dl
  char v8; // dl
  char v9; // dl
  char v10; // dl
  int v11; // eax
  int v12; // ecx
  unsigned int Options; // ecx
  unsigned int Status; // ebx
  char v15; // dl
  unsigned int v16; // ecx
  char v17; // dl
  char v18; // r8
  unsigned int LowPart; // eax
  POWER_STATE v20; // ebx
  char v21; // dl
  char v22; // r8
  char v23; // dl
  int v24; // edx
  int v25; // r8d
  int Context; // [rsp+20h] [rbp-88h]
  int Irp; // [rsp+28h] [rbp-80h]
  int v29; // [rsp+38h] [rbp-70h]
  __int64 v30; // [rsp+48h] [rbp-60h]
  _IRP *v31; // [rsp+58h] [rbp-50h]
  int MinorFunction; // [rsp+B0h] [rbp+8h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = a1 + 32;
  v4 = *(_QWORD *)(a1 + 96);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( CurrentStackLocation->MinorFunction )
  {
    if ( (unsigned int)CurrentStackLocation->MinorFunction - 2 < 2 )
    {
      if ( CurrentStackLocation->Parameters.Create.Options )
      {
        v6 = 1;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (v9 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
        {
          v9 = 0;
        }
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v31 = a2;
          WPP_RECORDER_AND_TRACE_SF_qdqqccL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v9,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(v4 + 704),
            Context,
            Irp,
            0x14u,
            v29);
        }
      }
      else
      {
        v6 = 1;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (v8 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
        {
          v8 = 0;
        }
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v31 = a2;
          WPP_RECORDER_AND_TRACE_SF_qdqqccL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v8,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(v4 + 704),
            Context,
            Irp,
            0x13u,
            v29);
        }
      }
    }
    else
    {
      v6 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (v7 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        v7 = 0;
      }
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqqcc(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v7,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v4 + 704),
          3u,
          9u,
          0x16u,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          a2,
          22,
          CurrentStackLocation->MinorFunction);
    }
  }
  else
  {
    v6 = 1;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (v10 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      v10 = 0;
    }
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v31 = a2;
      WPP_RECORDER_AND_TRACE_SF_qdqqccL(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(v4 + 704),
        Context,
        Irp,
        0x15u,
        v29);
    }
  }
  v11 = *(_DWORD *)(v3 + 4);
  if ( v11 != 3 && (unsigned int)(v11 - 4) > 1 )
  {
    if ( !MinorFunction )
    {
      Status = -1073741101;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (v15 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        v15 = 0;
      }
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v30) = *(_DWORD *)(v3 + 8);
        WPP_RECORDER_AND_TRACE_SF_qdq(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v15,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v4 + 704),
          4u,
          9u,
          0x1Au,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          v30,
          *(_QWORD *)(v3 + 48),
          v31);
      }
      goto LABEL_92;
    }
    v12 = MinorFunction - 2;
    if ( MinorFunction == 2 )
    {
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options )
      {
        if ( Options == 1 )
          *(_DWORD *)(v3 + 80) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      }
      else
      {
        *(_DWORD *)(v3 + 76) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      }
      goto LABEL_39;
    }
    goto LABEL_51;
  }
  if ( !MinorFunction )
  {
    if ( *(_DWORD *)(v4 + 392) <= *(_DWORD *)(v4 + 372) )
    {
      Status = EnqueueCollectionWaitWakeIrp(v4 + 32, v3, a2, 0LL);
      if ( Status == 259 )
        return Status;
    }
    else
    {
      Status = -1073741101;
    }
    goto LABEL_92;
  }
  if ( MinorFunction == 1 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (v23 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      v23 = 0;
    }
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v30) = *(_DWORD *)(v3 + 8);
      WPP_RECORDER_AND_TRACE_SF_qdqq(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v23,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(v4 + 704),
        2u,
        9u,
        0x19u,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
        v30,
        *(_QWORD *)(v3 + 48),
        a2);
    }
    goto LABEL_52;
  }
  v12 = MinorFunction - 2;
  if ( MinorFunction != 2 )
  {
LABEL_51:
    if ( v12 != 1 )
    {
LABEL_52:
      Status = a2->IoStatus.Status;
      goto LABEL_92;
    }
LABEL_39:
    Status = 0;
LABEL_92:
    PoStartNextPowerIrp(a2);
    a2->IoStatus.Status = Status;
    IofCompleteRequest(a2, 0);
    if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
      {
        v6 = 0;
      }
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v24) = v6;
        LOBYTE(v25) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqccd(
          WPP_GLOBAL_Control->AttachedDevice,
          v24,
          v25,
          *(_QWORD *)(v4 + 704),
          Context,
          9,
          27,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(v3 + 48),
          (char)a2,
          22,
          MinorFunction,
          Status);
      }
    }
    return Status;
  }
  PoSetPowerState(
    *(PDEVICE_OBJECT *)(v3 + 48),
    CurrentStackLocation->Parameters.Power.Type,
    CurrentStackLocation->Parameters.Power.State);
  v16 = CurrentStackLocation->Parameters.Create.Options;
  if ( v16 )
  {
    if ( v16 != 1 )
      goto LABEL_52;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (v17 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v18 = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
    {
      v18 = 0;
    }
    if ( v17 || v18 )
    {
      LODWORD(v31) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1;
      LODWORD(v30) = *(_DWORD *)(v3 + 8);
      WPP_RECORDER_AND_TRACE_SF_qdqL(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v17,
        v18,
        *(_QWORD *)(v4 + 704),
        5u,
        9u,
        0x18u,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
        v30,
        *(_QWORD *)(v3 + 48),
        v31);
    }
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 3 > 1 )
    {
      goto LABEL_52;
    }
    *(_DWORD *)(v3 + 80) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    goto LABEL_39;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  *(_DWORD *)(v3 + 76) = LowPart;
  v20.SystemState = PowerSystemWorking;
  if ( LowPart != 1 )
    v20.SystemState = PowerSystemSleeping3;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || (v21 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
  {
    v21 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v22 = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
  {
    v22 = 0;
  }
  if ( v21 || v22 )
  {
    LODWORD(v31) = v20.SystemState - 1;
    LODWORD(v30) = *(_DWORD *)(v3 + 8);
    WPP_RECORDER_AND_TRACE_SF_qdqL(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v21,
      v22,
      *(_QWORD *)(v4 + 704),
      5u,
      9u,
      0x17u,
      (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
      v30,
      *(_QWORD *)(v3 + 48),
      v31);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v3 + 48), 2u, v20, CollectionPowerRequestCompletion, a2, 0LL);
  return 259;
}
