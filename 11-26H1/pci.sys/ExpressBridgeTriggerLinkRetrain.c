/*
 * XREFs of ExpressBridgeTriggerLinkRetrain
 * Callers:
 *     ExpressBridgeRetrainLink
 *     ExpressBridgeSetTargetLinkSpeed
 * Callees:
 *     ExpressBridgeStallForLinkRetrain
 *     ExpressBridgeWaitOnLinkRetrain
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ExpressBridgeTriggerLinkRetrain(__int64 a1)
{
  __int16 v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( ExpressBridgeWaitOnLinkRetrain(a1) )
  {
    if ( _bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 1112LL), 0x27u) )
    {
      ExpressBridgeStallForLinkRetrain(a1);
    }
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v3,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2u);
    v3 |= 0x20u;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v3,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2u);
    if ( _bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 1112LL), 0x27u) )
    {
      ExpressBridgeStallForLinkRetrain(a1);
    }
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 1248LL),
        2u,
        6u,
        0xCu,
        (LPGUID)&WPP_26522f404eef3a57aa1ffb955e5da5c6_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
}
