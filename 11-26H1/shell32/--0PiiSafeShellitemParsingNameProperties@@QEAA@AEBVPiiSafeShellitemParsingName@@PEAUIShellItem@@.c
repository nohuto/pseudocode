/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180052E54
 * Callers:
 *     ??R_lambda_58261a43226b319b3757d1c8e98dea4c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802DBC80 (--R_lambda_58261a43226b319b3757d1c8e98dea4c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z @ 0x180052E98 (--0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800530D8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
PiiSafeShellitemParsingNameProperties *__fastcall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this,
        const struct PiiSafeShellitemParsingName *a2,
        struct IShellItem *a3)
{
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(this, a2);
  if ( a3 )
    PiiSafeShellitemParsingNameProperties::PopulateBasicFields(this, a3);
  return this;
}
