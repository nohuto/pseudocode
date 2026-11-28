/*
 * XREFs of PciArbitrateRequirementInsideBridgeWindow @ 0x140095340
 * Callers:
 *     PciIoArbiter_QueryArbitrate @ 0x140095070 (PciIoArbiter_QueryArbitrate.c)
 *     PciMemoryArbiter_QueryArbitrate @ 0x1400952E0 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1400A1060 (PciBridgeGetRequirementsForDevice.c)
 * Callees:
 *     PciIsFixedRequirement @ 0x140020348 (PciIsFixedRequirement.c)
 *     PciRequirementInsideWindow @ 0x140070464 (PciRequirementInsideWindow.c)
 */

bool __fastcall PciArbitrateRequirementInsideBridgeWindow(
        __int64 a1,
        __int64 a2,
        struct _IO_RESOURCE_DESCRIPTOR *a3,
        unsigned int a4)
{
  char v5; // si
  __int64 v6; // r8
  unsigned __int8 Type; // al
  unsigned __int16 Flags; // ax
  unsigned int v12; // ebp
  unsigned __int8 v13; // al
  unsigned __int8 v14; // al

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 176);
  if ( !v6 )
    return 1;
  if ( *(_BYTE *)(v6 + 12) == 2 )
    return *(_LIST_ENTRY **)(a2 + 8) == WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
  if ( (*(_DWORD *)(v6 + 916) & 4) == 0 )
    return 1;
  if ( *(_LIST_ENTRY **)(a2 + 8) != WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink )
    return 0;
  Type = a3->Type;
  if ( Type == 1 )
  {
    if ( *(_BYTE *)(v6 + 80) || (a3->Flags & 0x180) == 0 )
      goto LABEL_18;
LABEL_17:
    v5 = 1;
    goto LABEL_18;
  }
  if ( ((Type - 3) & 0xFB) == 0 )
  {
    Flags = a3->Flags;
    if ( (Flags & 0xC0) != 0 && (!*(_BYTE *)(v6 + 16) || (Flags & 4) != 0 && !*(_BYTE *)(v6 + 48)) )
      goto LABEL_17;
  }
LABEL_18:
  v12 = 0;
  if ( !a4 )
    return v5;
  while ( 1 )
  {
    v13 = a3->Type;
    if ( (v13 == 1 || ((v13 - 3) & 0xFB) == 0) && PciIsFixedRequirement(a3) )
      break;
LABEL_31:
    ++v12;
    ++a3;
    if ( v12 >= a4 )
      return v5;
  }
  if ( a3->Type == 1
    && PciRequirementInsideWindow(
         (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(*(_QWORD *)(a1 + 176) + 696LL),
         (__int64)a3) )
  {
    v5 = 1;
  }
  v14 = a3->Type;
  if ( v14 != 3 && v14 != 7
    || !PciRequirementInsideWindow(
          (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(*(_QWORD *)(a1 + 176) + 656LL),
          (__int64)a3)
    && ((a3->Flags & 4) == 0
     || !PciRequirementInsideWindow(
           (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(*(_QWORD *)(a1 + 176) + 676LL),
           (__int64)a3)) )
  {
    if ( v5 )
      return v5;
    goto LABEL_31;
  }
  return 1;
}
