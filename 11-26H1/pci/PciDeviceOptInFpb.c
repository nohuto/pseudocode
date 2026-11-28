/*
 * XREFs of PciDeviceOptInFpb @ 0x14006FD84
 * Callers:
 *     PciProcessCapabilities @ 0x140091490 (PciProcessCapabilities.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceOptInFpb(__int64 a1)
{
  __int64 v1; // rax

  if ( *(_BYTE *)(a1 + 65) )
  {
    if ( !_bittest64((const signed __int64 *)(a1 + 1744), 0x34u) )
    {
      v1 = *(_QWORD *)(a1 + 136);
      if ( (!v1
         || (*(_BYTE *)(v1 + 72) & 0x10) != 0
         || (PciSystemWideHackFlags & 0x80u) != 0LL
         || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x10) != 0
         || !BYTE1(WPP_MAIN_CB.AlignmentRequirement))
        && !_bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 144) + 1112LL), 0x23u) )
      {
        if ( PciFpbDefaultPolicy != 1 )
          return (PciSystemWideHackFlags & 0x100000) == 0;
        if ( (PciSystemWideHackFlags & 0x200000) != 0 )
          return 1;
      }
    }
  }
  return 0;
}
