/*
 * XREFs of PciLogDevicePendDStateTransition @ 0x14001A258
 * Callers:
 *     PciDevice_SetPower @ 0x140009F50 (PciDevice_SetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDDsLi @ 0x14000A850 (WPP_RECORDER_SF_qDDDsLi.c)
 *     PciEtwLogDevicePowerTransition @ 0x140021F30 (PciEtwLogDevicePowerTransition.c)
 */

__int64 __fastcall PciLogDevicePendDStateTransition(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 v8; // [rsp+80h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  KeQueryInterruptTimePrecise(&v8);
  if ( !a1 )
    return PciEtwLogDevicePowerTransition(a1, 0, 0, 5, v2, v3, 1, 0LL, 0, 0);
  switch ( *(_DWORD *)a1 )
  {
    case 0x44696350:
      v3 = *(_QWORD *)(a1 + 1664);
      v5 = a1;
      v2 = *(_QWORD *)(a1 + 1672);
LABEL_6:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_qDDDsLi(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 1248LL), *(_DWORD *)(v5 + 36) & 0x1F, v5, 0x39u, v7);
      }
      return PciEtwLogDevicePowerTransition(a1, 0, 0, 5, v2, v3, 1, 0LL, 0, 0);
    case 0x42696350:
      v6 = *(_QWORD *)(a1 + 312);
      if ( v6 && *(_QWORD *)(a1 + 176) )
        v5 = *(_QWORD *)(v6 + 64);
      else
        v5 = 0LL;
      v3 = *(_QWORD *)(a1 + 992);
      v2 = *(_QWORD *)(a1 + 1000);
      break;
    case 0x52696350:
      v5 = *(_QWORD *)(a1 + 48);
      if ( v5 )
        v5 = *(_QWORD *)(v5 + 64);
      v2 = *(_QWORD *)(a1 + 2384);
      v3 = *(_QWORD *)(a1 + 2376);
      break;
    default:
      return PciEtwLogDevicePowerTransition(a1, 0, 0, 5, v2, v3, 1, 0LL, 0, 0);
  }
  if ( v5 )
    goto LABEL_6;
  return PciEtwLogDevicePowerTransition(a1, 0, 0, 5, v2, v3, 1, 0LL, 0, 0);
}
