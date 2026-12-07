/*
 * XREFs of ExpressBridgeSetTargetLinkSpeed
 * Callers:
 *     PciSetMinRequestedLinkSpeed
 * Callees:
 *     ExpressBridgeLinkSpeedTargetMatchesCurrent
 *     ExpressBridgeRetrainLink
 *     ExpressBridgeTriggerLinkRetrain
 *     Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledDeviceUsageNoInline
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall ExpressBridgeSetTargetLinkSpeed(__int64 a1, unsigned int a2)
{
  unsigned __int16 v4; // bp
  int v6; // eax
  _IO_REMOVE_LOCK *v7; // r14
  int v8; // eax
  int v9; // ebx
  USHORT v10; // r9

  v4 = 0;
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) < 2 )
  {
    return 3221225659LL;
  }
  v6 = *(_DWORD *)(a1 + 2552);
  if ( !_bittest(&v6, a2) )
  {
    return 3221225712LL;
  }
  if ( !ExpressBridgeLinkSpeedTargetMatchesCurrent(a1, a2) )
  {
    v7 = **(_IO_REMOVE_LOCK ***)(a1 + 8);
    if ( IoAcquireRemoveLockEx(v7 + 1, 0LL, File, 1u, 0x20u) < 0 )
    {
      return 3221225558LL;
    }
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2514),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2u);
    *(_WORD *)(a1 + 2514) ^= (*(_WORD *)(a1 + 2514) ^ (a2 + 1)) & 0xF;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2514),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2u);
    if ( (unsigned int)Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = ExpressBridgeRetrainLink(a1);
    }
    else
    {
      v8 = ExpressBridgeTriggerLinkRetrain(a1);
    }
    v9 = v8;
    if ( (unsigned int)Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledDeviceUsageNoInline() )
    {
      PciReadSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)(a1 + 2512),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
        2u);
      v4 = (*(_WORD *)(a1 + 2512) & 0xF) - 1;
    }
    IoReleaseRemoveLockEx(v7 + 1, 0LL, 0x20u);
    if ( (unsigned int)Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v9 < 0 || v4 != a2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_qDD(
            *(PVOID *)(**(_QWORD **)(a1 + 8) + 1248LL),
            3u,
            6u,
            0xFu,
            (LPGUID)&WPP_26522f404eef3a57aa1ffb955e5da5c6_Traceguids,
            a1,
            a2,
            v4);
        }
        return (unsigned int)v9;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v10 = 14;
LABEL_34:
        WPP_RECORDER_SF_qD(
          *(PVOID *)(**(_QWORD **)(a1 + 8) + 1248LL),
          3u,
          6u,
          v10,
          (LPGUID)&WPP_26522f404eef3a57aa1ffb955e5da5c6_Traceguids,
          a1,
          a2);
      }
    }
    else
    {
      if ( v9 >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_qD(
            *(PVOID *)(**(_QWORD **)(a1 + 8) + 1248LL),
            3u,
            6u,
            0x10u,
            (LPGUID)&WPP_26522f404eef3a57aa1ffb955e5da5c6_Traceguids,
            a1,
            a2);
        }
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (unsigned __int8 *)(a1 + 2512),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
          2u);
        return (unsigned int)v9;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v10 = 17;
        goto LABEL_34;
      }
    }
    return (unsigned int)v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qD(
      *(PVOID *)(**(_QWORD **)(a1 + 8) + 1248LL),
      3u,
      6u,
      0xDu,
      (LPGUID)&WPP_26522f404eef3a57aa1ffb955e5da5c6_Traceguids,
      a1,
      a2);
  }
  return 0LL;
}
