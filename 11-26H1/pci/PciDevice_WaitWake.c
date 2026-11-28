/*
 * XREFs of PciDevice_WaitWake @ 0x140016E90
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140006C10 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciEnablePme @ 0x140007ED8 (PciEnablePme.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x14000AD18 (PciDeviceSupportsNativeExpressPme.c)
 *     ExpressUpdateWakeControl @ 0x14000B4D0 (ExpressUpdateWakeControl.c)
 *     PciBus_DisarmForWake @ 0x14000B60C (PciBus_DisarmForWake.c)
 *     PciBus_ArmForWake @ 0x14000BA7C (PciBus_ArmForWake.c)
 *     WPP_RECORDER_SF_Dq @ 0x140017290 (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_DqLL @ 0x14002C908 (WPP_RECORDER_SF_DqLL.c)
 */

__int64 __fastcall PciDevice_WaitWake(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // edx
  int v6; // eax
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rax
  KIRQL v13; // r14
  unsigned int v14; // edi
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 1368);
  v6 = *(_DWORD *)(a3 + 1376);
  v8 = *(_QWORD *)(a3 + 144);
  if ( v4 <= v6 && v6 )
  {
    v9 = *(_DWORD *)(a3 + 1744);
    v18 = 0LL;
    if ( (v9 & 0x20000000) != 0 || !*(_BYTE *)(a3 + 55) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return 3221225488LL;
      }
      v16 = *(_QWORD *)(a3 + 144);
      v17 = 26;
      goto LABEL_43;
    }
    if ( !PciIsDeviceConfigSpaceUnavailable(a3) )
      PciReadDeviceConfig(v11, (unsigned __int8 *)&v18, v10, 8u);
    v12 = *(_QWORD *)(a3 + 144);
    if ( (*(_DWORD *)(v12 + 320) != 3
       || (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 72LL) & 4) == 0
       && (PciSystemWideHackFlags & 0x80u) == 0LL
       && ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) == 0
       || !*(_QWORD *)(*(_QWORD *)(a3 + 144) + 176LL))
      && *(int *)(*(_QWORD *)(a3 + 144) + 428LL) <= 1
      && *(_DWORD *)(*(_QWORD *)(a1 + 184) + 8LL) == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return 3221225488LL;
      }
      v16 = *(_QWORD *)(a3 + 144);
      v17 = 27;
LABEL_43:
      WPP_RECORDER_SF_Dq(
        *(_QWORD *)(v16 + 1248),
        2,
        6,
        v17,
        (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        *(_DWORD *)(v16 + 324),
        a3);
      return 3221225488LL;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 1416), 1, 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_Dq(
          *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
          2,
          6,
          28,
          (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a3 + 144) + 324LL),
          a3);
      }
      return 2147483665LL;
    }
    else
    {
      if ( *(_QWORD *)(v8 + 176) )
        PciBus_ArmForWake(v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_Dq(
          *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
          v10,
          6,
          29,
          (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a3 + 144) + 324LL),
          a3);
      }
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1696));
      _InterlockedExchange64((volatile __int64 *)(a1 + 104), (__int64)PciDeviceWaitWakeCancel);
      if ( *(_BYTE *)(a1 + 68) && _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
      {
        v14 = -1073741536;
        _InterlockedExchange((volatile __int32 *)(a3 + 1416), 0);
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
        PciEnablePme(a3);
        *(_QWORD *)(a3 + 1408) = a1;
        _InterlockedExchange((volatile __int32 *)(a3 + 1416), 2);
        v14 = 259;
        if ( PciDeviceSupportsNativeExpressPme(a3) )
          ExpressUpdateWakeControl(a3, 1);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1696), v13);
      if ( v14 == -1073741536 )
      {
        if ( *(_QWORD *)(v8 + 176) )
          PciBus_DisarmForWake(v8);
      }
      return v14;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DqLL(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL), v4, a3, a4);
    }
    return 3221225860LL;
  }
}
