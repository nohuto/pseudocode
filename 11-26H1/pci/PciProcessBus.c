/*
 * XREFs of PciProcessBus @ 0x14009E444
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     PciUpdateHotPlugSlotAfterBusScan @ 0x14001BCC4 (PciUpdateHotPlugSlotAfterBusScan.c)
 *     PciBridgeUpdateD3Availability @ 0x14001D090 (PciBridgeUpdateD3Availability.c)
 *     PciBridgeSpreadExtraResources @ 0x14006E504 (PciBridgeSpreadExtraResources.c)
 *     PciBridgeFixChildrenResourceHints @ 0x14006FAB8 (PciBridgeFixChildrenResourceHints.c)
 *     PciBridgeReevaluateWindows @ 0x14007251C (PciBridgeReevaluateWindows.c)
 *     PciConfigureBusNumbers @ 0x14009E640 (PciConfigureBusNumbers.c)
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x14009E92C (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x14009EB0C (ExpressBridgeProcessMaxPayloadSize.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x14009EEFC (PciFpbConfigureChildrenBusNumbers.c)
 */

void __fastcall PciProcessBus(__int64 a1)
{
  __int64 v2; // rdi
  struct _KEVENT *v3; // rsi
  __int64 v4; // rax
  char v5; // cl
  struct _KEVENT *v6; // rcx
  __int64 i; // rcx
  char v8; // al
  __int64 j; // rax
  char v10; // dl
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9

  PciUpdateHotPlugSlotAfterBusScan(a1);
  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 && (*(_DWORD *)(v2 + 916) & 2) != 0 )
  {
    KeEnterCriticalRegion();
    v3 = (struct _KEVENT *)(a1 + 200);
    KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
    v4 = *(_QWORD *)(a1 + 184);
    if ( v4 )
    {
      do
      {
        v5 = *(_BYTE *)(v4 + 52);
        if ( v5 == 1 || v5 == 2 )
          *(_WORD *)(v4 + 1358) |= 4u;
        v4 = *(_QWORD *)(v4 + 152);
      }
      while ( v4 );
      v3 = (struct _KEVENT *)(a1 + 200);
    }
    v6 = v3;
  }
  else
  {
    if ( (PciSystemWideHackFlags & 0x100) != 0 )
      goto LABEL_26;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
    {
      v8 = *(_BYTE *)(i + 52);
      if ( (v8 == 1 || v8 == 2) && (*(_BYTE *)(i + 1358) & 0x18) == 8 )
      {
        for ( j = *(_QWORD *)(a1 + 184); j; j = *(_QWORD *)(j + 152) )
        {
          v10 = *(_BYTE *)(j + 52);
          if ( (v10 == 1 || v10 == 2) && j != i )
            *(_WORD *)(j + 1358) |= 4u;
        }
        break;
      }
    }
    v6 = (struct _KEVENT *)(a1 + 200);
  }
  KeSetEvent(v6, 0, 0);
  KeLeaveCriticalRegion();
LABEL_26:
  if ( (*(_DWORD *)(a1 + 1112) & 0x80000LL) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 176);
    if ( v11 )
      PciBridgeReevaluateWindows(v11);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFF7FFFFuLL);
  }
  if ( v2 && *(_QWORD *)(v2 + 1008) )
  {
    ExpressBridgeProcessMaxPayloadSize();
    ExpressBridgeProcessLinkForPowerManagement(*(_QWORD *)(v2 + 1008));
  }
  if ( (*(_DWORD *)(a1 + 1592) & 1) != 0 )
    PciFpbConfigureChildrenBusNumbers(a1 + 1400);
  else
    PciConfigureBusNumbers(a1);
  PciBridgeFixChildrenResourceHints(a1);
  PciBridgeSpreadExtraResources(a1, v12, v13, v14);
  if ( v2 )
    PciBridgeUpdateD3Availability((_BYTE *)v2);
}
