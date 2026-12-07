/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z
 * Callers:
 *     ??R_lambda_58261a43226b319b3757d1c8e98dea4c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 * Callees:
 *     ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 */

// Hidden C++ exception states: #wind=1
PiiSafeShellitemParsingNameProperties *__fastcall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this,
        unsigned __int16 **a2,
        struct IShellItem *a3,
        const char *a4)
{
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(this, a2, (__int64)a3, a4);
  if ( a3 )
  {
    PiiSafeShellitemParsingNameProperties::PopulateBasicFields(this, a3);
  }
  return this;
}
