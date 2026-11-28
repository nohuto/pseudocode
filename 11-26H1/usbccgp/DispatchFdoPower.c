/*
 * XREFs of DispatchFdoPower @ 0x140004D34
 * Callers:
 *     USBC_Power @ 0x140004AC4 (USBC_Power.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     DispatchFdoSetPower @ 0x140004590 (DispatchFdoSetPower.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     DispatchFdoQueryPower @ 0x1400095BC (DispatchFdoQueryPower.c)
 *     DispatchFdoWaitWake @ 0x14000AAC4 (DispatchFdoWaitWake.c)
 */

__int64 __fastcall DispatchFdoPower(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _IRP *v4; // rbx
  int MinorFunction; // edx
  unsigned __int32 v8; // esi
  int v10; // edx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 1368),
      (_DWORD)a2,
      3,
      10,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(a1 + 32),
      (char)v4);
  }
  if ( *(_DWORD *)(a1 + 12) )
  {
    MinorFunction = CurrentStackLocation->MinorFunction;
    switch ( CurrentStackLocation->MinorFunction )
    {
      case 0u:
        return (unsigned __int32)DispatchFdoWaitWake(a1, v4);
      case 2u:
        return (unsigned __int32)DispatchFdoSetPower(a1, v4, a3);
      case 3u:
        return (unsigned __int32)DispatchFdoQueryPower(a1, v4);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(MinorFunction) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1368),
        MinorFunction,
        3,
        12,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a1 + 32),
        CurrentStackLocation->MinorFunction);
    }
    PoStartNextPowerIrp(v4);
    ++v4->CurrentLocation;
    ++v4->Tail.Overlay.CurrentStackLocation;
    v8 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v4);
    UsbcReleaseRemoveLock(a1, v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v4, 0x20u);
  }
  else
  {
    PoStartNextPowerIrp(v4);
    ++v4->CurrentLocation;
    ++v4->Tail.Overlay.CurrentStackLocation;
    v8 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v4);
    UsbcReleaseRemoveLock(a1, v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v4, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 1368),
        v10,
        3,
        11,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a1 + 32),
        (char)v4);
    }
  }
  return v8;
}
