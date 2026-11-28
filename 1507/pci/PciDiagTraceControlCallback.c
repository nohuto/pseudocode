/*
 * XREFs of PciDiagTraceControlCallback @ 0x1C0048AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciDiagTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode == 2 && (PciSystemWideHackFlags & 0x40) != 0 )
    EtwWrite((REGHANDLE)WPP_MAIN_CB.Dpc.DpcData, &PCI_ETW_EVENT_ASPM_ERRATA_RUNDOWN, 0LL, 0, 0LL);
}
