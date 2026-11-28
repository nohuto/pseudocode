/*
 * XREFs of _TlgKeywordOn @ 0x1C0005BA4
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C00102F8 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0013248 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0013624 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0017D50 (ExpressSaveTphRequesterCapability.c)
 *     PciProcessNewRootBus @ 0x1C0037A88 (PciProcessNewRootBus.c)
 *     PciTraceLogUninitialize @ 0x1C004C314 (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C004F000 (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C00220E0 & 0x400000000000LL) != 0 && (qword_1C00220E8 & 0x400000000000LL) == qword_1C00220E8;
}
