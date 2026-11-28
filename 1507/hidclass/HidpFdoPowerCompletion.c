/*
 * XREFs of HidpFdoPowerCompletion @ 0x1C0005000
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00048F4 (WPP_RECORDER_SF_q.c)
 *     HIDSM_AddEvent @ 0x1C0005924 (HIDSM_AddEvent.c)
 *     GetDeviceRecorderLog @ 0x1C00060A0 (GetDeviceRecorderLog.c)
 *     HidpStartAllPingPongs @ 0x1C00072AC (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qcd @ 0x1C0012C20 (WPP_RECORDER_SF_qcd.c)
 */

__int64 __fastcall HidpFdoPowerCompletion(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  signed int Status; // ebp
  _IRP *v6; // rdi
  __int64 v7; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned __int8 MinorFunction; // al
  unsigned int Options; // ecx
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned int LowPart; // ecx
  int v15; // eax
  int v16; // r9d
  int v17; // edx
  int DeviceRecorderLog; // eax
  int v19; // r9d
  int v20; // edx
  int v21; // eax
  int v22; // edx
  int v23; // r8d
  int v24; // r9d
  int v25; // [rsp+20h] [rbp-38h]

  Status = a2->IoStatus.Status;
  v6 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      44,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  }
  if ( v6->PendingReturned )
    v6->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( *(_BYTE *)(a3 + 24) )
    v7 = *(_QWORD *)(a3 + 96) + 32LL;
  else
    v7 = a3 + 32;
  CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( Status < 0 )
    {
      if ( MinorFunction == 2
        && CurrentStackLocation->Parameters.Create.Options == 1
        && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 560), v6, 0x20u);
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          DeviceRecorderLog = GetDeviceRecorderLog(a3, a2, a3, 46LL);
          LOBYTE(v20) = 5;
          WPP_RECORDER_SF_q(
            DeviceRecorderLog,
            v20,
            v19 - 37,
            v19,
            (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
            *(_QWORD *)v7);
        }
      }
      if ( Status != -1073741536 )
      {
        v21 = GetDeviceRecorderLog(a3, a2, a3, a4);
        WPP_RECORDER_SF_qcd(v21, v22, v23, v24, v25, (char)v6, CurrentStackLocation->MinorFunction, v6->IoStatus.Status);
      }
    }
    else if ( MinorFunction == 2 )
    {
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options )
      {
        if ( Options == 1 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
        {
          if ( *(_DWORD *)(v7 + 292) != 1 )
          {
            v11 = *(_QWORD *)(v7 + 8);
            *(_DWORD *)(v7 + 292) = 1;
            if ( !*(_BYTE *)(v11 + 296) && !*(_BYTE *)(v7 + 340) )
              HidpStartAllPingPongs(v7);
          }
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 560), v6, 0x20u);
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            v15 = GetDeviceRecorderLog(a3, a2, v12, 45LL);
            LOBYTE(v17) = 5;
            WPP_RECORDER_SF_q(
              v15,
              v17,
              v16 - 36,
              v16,
              (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
              *(_QWORD *)v7);
          }
        }
      }
      else
      {
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        *(_DWORD *)(v7 + 288) = LowPart;
        if ( LowPart != 1 || *(_BYTE *)(*(_QWORD *)(v7 + 8) + 297LL) )
        {
          Status = -1073741802;
          v6->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          *(_QWORD *)(v7 + 432) = v6;
        }
        else
        {
          *(_QWORD *)(v7 + 432) = MmBadPointer;
          PoStartNextPowerIrp(v6);
          Status = 0;
        }
        HIDSM_AddEvent((PVOID)(v7 + 608));
      }
    }
  }
  else
  {
    if ( Status >= 0 && PoGetSystemWake(v6) )
      *(_BYTE *)(v7 + 308) = 1;
    Status = _InterlockedExchange((volatile __int32 *)(v7 + 304), 7) != 4 ? 0xC0000016 : 0;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      48,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  }
  return (unsigned int)Status;
}
