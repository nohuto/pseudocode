/*
 * XREFs of PciLogDeviceBeginDStateTransition @ 0x14000A648
 * Callers:
 *     PciDevice_SetPower @ 0x140009F50 (PciDevice_SetPower.c)
 *     PciBridgeLogDStateTransition @ 0x14000A3C0 (PciBridgeLogDStateTransition.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDDsLi @ 0x14000A850 (WPP_RECORDER_SF_qDDDsLi.c)
 *     PciEtwLogDevicePowerTransition @ 0x140021F30 (PciEtwLogDevicePowerTransition.c)
 */

__int64 __fastcall PciLogDeviceBeginDStateTransition(__int64 a1, int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v12; // [rsp+90h] [rbp+8h] BYREF

  v12 = 0LL;
  v4 = 0LL;
  v5 = KeQueryInterruptTimePrecise(&v12);
  v6 = v5;
  if ( !a1 )
    return PciEtwLogDevicePowerTransition(a1, 0, 0, 1, v4, v6, a2, 0LL, 0, 0);
  switch ( *(_DWORD *)a1 )
  {
    case 0x44696350:
      v7 = a1;
      if ( a2 == 1 )
      {
        *(_QWORD *)(a1 + 1664) = v5;
        v8 = 1672LL;
      }
      else
      {
        *(_QWORD *)(a1 + 1680) = v5;
        v8 = 1656LL;
      }
      v4 = *(_QWORD *)(v8 + a1);
LABEL_13:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_qDDDsLi(*(_QWORD *)(*(_QWORD *)(v7 + 144) + 1248LL), *(_DWORD *)(v7 + 36) & 0x1F, v7, 56);
      }
      return PciEtwLogDevicePowerTransition(a1, 0, 0, 1, v4, v6, a2, 0LL, 0, 0);
    case 0x42696350:
      v9 = *(_QWORD *)(a1 + 312);
      if ( v9 && *(_QWORD *)(a1 + 176) )
        v7 = *(_QWORD *)(v9 + 64);
      else
        v7 = 0LL;
      if ( a2 == 1 )
      {
        *(_QWORD *)(a1 + 992) = v5;
        v10 = 1000LL;
      }
      else
      {
        *(_QWORD *)(a1 + 1008) = v5;
        v10 = 984LL;
      }
      break;
    case 0x52696350:
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7 )
        v7 = *(_QWORD *)(v7 + 64);
      if ( a2 == 1 )
      {
        *(_QWORD *)(a1 + 2376) = v5;
        v10 = 2384LL;
      }
      else
      {
        *(_QWORD *)(a1 + 2392) = v5;
        v10 = 2368LL;
      }
      break;
    default:
      return PciEtwLogDevicePowerTransition(a1, 0, 0, 1, v4, v6, a2, 0LL, 0, 0);
  }
  v4 = *(_QWORD *)(v10 + a1);
  if ( v7 )
    goto LABEL_13;
  return PciEtwLogDevicePowerTransition(a1, 0, 0, 1, v4, v6, a2, 0LL, 0, 0);
}
