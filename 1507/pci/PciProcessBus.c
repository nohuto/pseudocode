/*
 * XREFs of PciProcessBus @ 0x1C0037390
 * Callers:
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 * Callees:
 *     PciUpdateHotPlugSlotAfterBusScan @ 0x1C000583C (PciUpdateHotPlugSlotAfterBusScan.c)
 *     PciBridgeUpdateD3Availability @ 0x1C00058D8 (PciBridgeUpdateD3Availability.c)
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C0036BB0 (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0036F00 (ExpressBridgeProcessMaxPayloadSize.c)
 *     PciConfigureBusNumbers @ 0x1C0037490 (PciConfigureBusNumbers.c)
 *     PciBridgeReevaluateWindows @ 0x1C0046A40 (PciBridgeReevaluateWindows.c)
 */

char __fastcall PciProcessBus(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char result; // al
  __int64 i; // rdx

  PciUpdateHotPlugSlotAfterBusScan(a1);
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 && (*(_DWORD *)(v2 + 660) & 2) != 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
    {
      if ( (unsigned __int8)(*(_BYTE *)(i + 44) - 1) <= 1u )
        *(_WORD *)(i + 1014) |= 4u;
    }
  }
  else
  {
    if ( (PciSystemWideHackFlags & 0x100) != 0 )
      goto LABEL_8;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
    v3 = *(_QWORD *)(a1 + 104);
    v4 = v3;
    if ( v3 )
    {
      while ( (unsigned __int8)(*(_BYTE *)(v4 + 44) - 1) > 1u || (*(_BYTE *)(v4 + 1014) & 0x18) != 8 )
      {
        v4 = *(_QWORD *)(v4 + 88);
        if ( !v4 )
          goto LABEL_7;
      }
      while ( v3 )
      {
        if ( (unsigned __int8)(*(_BYTE *)(v3 + 44) - 1) <= 1u && v3 != v4 )
          *(_WORD *)(v3 + 1014) |= 4u;
        v3 = *(_QWORD *)(v3 + 88);
      }
    }
  }
LABEL_7:
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
LABEL_8:
  if ( (*(_DWORD *)(a1 + 608) & 0x80000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 96) )
      PciBridgeReevaluateWindows();
    _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFF7FFFF);
  }
  if ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 672);
    if ( v5 )
    {
      ExpressBridgeProcessMaxPayloadSize(v5);
      ExpressBridgeProcessLinkForPowerManagement(*(_QWORD *)(v2 + 672));
    }
  }
  result = PciConfigureBusNumbers(a1);
  if ( v2 )
    return PciBridgeUpdateD3Availability((struct _KEVENT **)v2);
  return result;
}
