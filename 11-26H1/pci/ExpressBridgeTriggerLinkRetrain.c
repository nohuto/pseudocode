/*
 * XREFs of ExpressBridgeTriggerLinkRetrain @ 0x140009548
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x140007934 (ExpressBridgeRetrainLink.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140032880 (ExpressBridgeSetTargetLinkSpeed.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     ExpressBridgeWaitOnLinkRetrain @ 0x14001CA50 (ExpressBridgeWaitOnLinkRetrain.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x140026E94 (ExpressBridgeStallForLinkRetrain.c)
 */

__int64 __fastcall ExpressBridgeTriggerLinkRetrain(__int64 a1)
{
  int v2; // edx
  __int16 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  if ( (unsigned __int8)ExpressBridgeWaitOnLinkRetrain() )
  {
    if ( _bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 1112LL), 0x27u) )
      ExpressBridgeStallForLinkRetrain(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v4,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2);
    v4 |= 0x20u;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v4,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2u);
    if ( _bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 1112LL), 0x27u) )
      ExpressBridgeStallForLinkRetrain(a1);
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v2) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 1248LL),
        v2,
        6,
        12,
        (__int64)&WPP_26522f404eef3a57aa1ffb955e5da5c6_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
}
