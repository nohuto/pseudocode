/*
 * XREFs of HidpFdoPower @ 0x1800167F0
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 * Callees:
 *     HidpCallDriver @ 0x180001CF0 (HidpCallDriver.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     CancelAllPingPongIrps @ 0x180013D90 (CancelAllPingPongIrps.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1800149D8 (CompleteAllCollectionWaitWakeIrps.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqccL @ 0x180014EC8 (WPP_RECORDER_AND_TRACE_SF_qqccL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcc @ 0x18001839C (WPP_RECORDER_AND_TRACE_SF_qqcc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqccd @ 0x180021474 (WPP_RECORDER_AND_TRACE_SF_qqccd.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned int v5; // r14d
  int v6; // edx
  char v7; // di
  char v8; // dl
  char v9; // dl
  char v10; // dl
  unsigned int Options; // ecx
  NTSTATUS v12; // eax
  int v13; // edx
  int v14; // r8d
  int LowPart; // esi
  __int64 v16; // rcx
  char v17; // si
  int v18; // edx
  int v19; // r8d
  _IO_STACK_LOCATION *v20; // rax
  _IO_STACK_LOCATION *v21; // rax
  ULONG RemlockSize; // [rsp+20h] [rbp-88h]
  int v24; // [rsp+28h] [rbp-80h]
  int v25; // [rsp+38h] [rbp-70h]
  char v27; // [rsp+C0h] [rbp+18h]
  char MinorFunction; // [rsp+C8h] [rbp+20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v27 = 0;
  v5 = 0x80000000;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v6 = 4;
  if ( MinorFunction )
  {
    if ( (unsigned int)CurrentStackLocation->MinorFunction - 2 < 2 )
    {
      if ( CurrentStackLocation->Parameters.Create.Options )
      {
        v7 = 1;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (v9 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
        {
          v9 = 0;
        }
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qqccL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v9,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(a1 + 704),
            RemlockSize,
            v24,
            0x1Du,
            v25);
      }
      else
      {
        v7 = 1;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (v8 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
        {
          v8 = 0;
        }
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qqccL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v8,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(a1 + 704),
            RemlockSize,
            v24,
            0x1Cu,
            v25);
      }
    }
    else
    {
      v7 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        LOBYTE(v6) = 0;
      }
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qqcc(
          WPP_GLOBAL_Control->AttachedDevice,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(a1 + 704),
          3,
          9,
          31,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *(_QWORD *)(a1 + 32),
          (char)a2,
          22,
          CurrentStackLocation->MinorFunction);
    }
  }
  else
  {
    v7 = 1;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (v10 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      v10 = 0;
    }
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqccL(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 704),
        RemlockSize,
        v24,
        0x1Eu,
        v25);
  }
  if ( !*(_DWORD *)(a1 + 1752) )
  {
    LOBYTE(v6) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 704),
        3,
        9,
        32,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)(a1 + 32));
  }
  if ( !MinorFunction )
  {
    *(_QWORD *)(a1 + 400) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 408), 4, 2) == 3 )
    {
      *(_DWORD *)(a1 + 408) = 7;
      v5 = -1073741536;
LABEL_65:
      v27 = 1;
    }
LABEL_66:
    v17 = 0;
    goto LABEL_67;
  }
  if ( MinorFunction != 2 )
    goto LABEL_66;
  PoSetPowerState(
    *(PDEVICE_OBJECT *)(a1 + 32),
    CurrentStackLocation->Parameters.Power.Type,
    CurrentStackLocation->Parameters.Power.State);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
      {
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2
          || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 3 <= 1 )
        {
          CancelAllPingPongIrps(a1 + 32);
          *(_DWORD *)(a1 + 396) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        }
        goto LABEL_66;
      }
      v12 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 672), a2, File, 1u, 0x20u);
      v5 = v12;
      if ( v12 < 0 )
      {
        LOBYTE(v13) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( (_BYTE)v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v13,
            v14,
            *(_QWORD *)(a1 + 704),
            2,
            9,
            33,
            (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
            *(_QWORD *)(a1 + 32),
            v12);
        }
        goto LABEL_65;
      }
    }
    goto LABEL_66;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v16 = a1 + 2280;
  *(_DWORD *)(a1 + 392) = LowPart;
  if ( LowPart <= 1 )
    v16 = a1 + 2288;
  KeQuerySystemTimePrecise(v16);
  if ( LowPart > *(_DWORD *)(a1 + 372) )
    CompleteAllCollectionWaitWakeIrps(a1 + 32, -1073741101);
  v17 = 1;
LABEL_67:
  PoStartNextPowerIrp(a2);
  if ( v27 )
  {
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v20 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v20[-1].MajorFunction = *(_OWORD *)&v20->MajorFunction;
    *(_OWORD *)&v20[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v20->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v20[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v20->Parameters.SetQuota + 6);
    v20[-1].FileObject = v20->FileObject;
    v20[-1].Control = 0;
    v21 = a2->Tail.Overlay.CurrentStackLocation;
    v21[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoPowerCompletion;
    v21[-1].Context = (void *)a1;
    v21[-1].Control = -32;
    if ( v17 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      HidpCallDriver(*(_QWORD *)(a1 + 32), (ULONG_PTR)a2);
      return 259;
    }
    v5 = HidpCallDriver(*(_QWORD *)(a1 + 32), (ULONG_PTR)a2);
  }
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741637 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v18) = v7;
      LOBYTE(v19) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qqccd(
        WPP_GLOBAL_Control->AttachedDevice,
        v18,
        v19,
        *(_QWORD *)(a1 + 704),
        RemlockSize,
        9,
        34,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)(a1 + 32),
        (char)a2,
        22,
        MinorFunction,
        v5);
    }
  }
  return v5;
}
