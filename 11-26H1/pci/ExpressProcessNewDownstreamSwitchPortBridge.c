/*
 * XREFs of ExpressProcessNewDownstreamSwitchPortBridge @ 0x14007DD08
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x14009FC58 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x14003687C (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressLinkProcessLinkSpeeds @ 0x14006F128 (ExpressLinkProcessLinkSpeeds.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x14006FCD0 (ExpressBridgeInitializeLinkPowerManagement.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1400A048C (ExpressBridgeProcessNewHotPlugController.c)
 */

__int64 __fastcall ExpressProcessNewDownstreamSwitchPortBridge(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 v2; // rsi
  __int64 v4; // rbp
  int v5; // r8d
  _BYTE *v6; // rbx
  __int64 result; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rbx
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(unsigned int **)(a1 + 8);
  v2 = a1 + 2496;
  DeferredRoutine = 0LL;
  v4 = *(_QWORD *)v1;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 136LL),
    v1[2],
    (unsigned __int8 *)(a1 + 2504),
    *((unsigned __int8 *)v1 + 929) + 16,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(v2 + 12),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(v2 + 16),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
    2u);
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 24));
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(v2 + 20),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 44,
      4u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(v2 + 18),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2u);
  }
  *(_DWORD *)(v2 + 64) = 6;
  *(_DWORD *)(v2 + 68) = 6;
  ExpressLinkProcessLinkSpeeds(v2, (_BYTE *)(a1 + 80));
  if ( WPP_MAIN_CB.DeviceLock.Header.LockNV
    && *(_WORD *)(a1 + 82)
    && *(_WORD *)(a1 + 84)
    && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
    && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x80) != 0) )
  {
    *(_QWORD *)(a1 + 152) = a1;
    *(_DWORD *)(a1 + 144) = v5;
    *(_QWORD *)(a1 + 160) = a1 + 168;
    *(_DWORD *)(a1 + 148) = 0;
    WheaAddErrorSource();
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v4 + 168) + 72LL) & 1) != 0
    || (PciSystemWideHackFlags & 0x80u) != 0LL
    || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 1) != 0 )
  {
    v6 = (_BYTE *)(a1 + 2568);
    result = ExpressBridgeProcessNewHotPlugController(a1, v2, a1 + 2568, a1 + 2576);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    v6 = (_BYTE *)(a1 + 2568);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 2592));
  if ( *v6 )
    goto LABEL_24;
  if ( WPP_MAIN_CB.DeviceLock.Header.LockNV
    && *(_WORD *)(a1 + 82)
    && *(_WORD *)(a1 + 84)
    && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
    && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x80) != 0) )
  {
    if ( !*(_BYTE *)(a1 + 2568) )
    {
LABEL_27:
      if ( WPP_MAIN_CB.DeviceLock.Header.LockNV
        && *(_WORD *)(a1 + 82)
        && *(_WORD *)(a1 + 84)
        && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
         || (PciSystemWideHackFlags & 0x80u) != 0LL
         || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
        && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
         || (PciSystemWideHackFlags & 0x80u) != 0LL
         || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x80) != 0) )
      {
        *(_DWORD *)(a1 + 2584) |= 8u;
      }
      ExpressDownstreamSwitchPortDisableInterrupts(a1);
      ObfReferenceObject(*(PVOID *)(v4 + 296));
      PciGetDriverProxyWrappedEndpoint(&DeferredRoutine, (__int64)ExpressDownstreamSwitchPortInterruptDpc);
      KeInitializeDpc((PRKDPC)(*(_QWORD *)(v4 + 296) + 200LL), DeferredRoutine, *(PVOID *)(v4 + 296));
      goto LABEL_36;
    }
LABEL_24:
    if ( (*(_BYTE *)(*(_QWORD *)(v4 + 168) + 72LL) & 1) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 1) != 0 )
    {
      *(_DWORD *)(a1 + 2584) |= 2u;
    }
    goto LABEL_27;
  }
LABEL_36:
  v8 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 176LL) + 1008LL);
  *(_QWORD *)(a1 + 24) = v8;
  *(_QWORD *)(a1 + 16) = v8[2];
  *(_QWORD *)(a1 + 2928) = v8[312];
  v9 = v8[313];
  *(_QWORD *)(a1 + 2936) = v9;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(v9 + 8) = a1;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  return ExpressBridgeInitializeLinkPowerManagement((_DWORD *)a1, v2);
}
