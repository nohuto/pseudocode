/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     EtwDeliverDataBlock
 *     LdrpCgLogFailure
 *     LdrpLogImportRedirectionTelemetry
 *     LdrpLogIntegrityContinuityTelemetry
 *     LdrpLogVsmEnclaveLdrCreateEnclaveTelemetry
 *     LdrpLogVsmEnclaveLdrDeleteEnclaveTelemetry
 *     LdrpLogVsmEnclaveLdrInitializeEnclaveTelemetry
 *     LdrpLogVsmEnclaveLdrLoadEnclaveModuleTelemetry
 *     UcOnUnexpectedCodePath
 *     UcpFindOrCreateTelemetryRecord
 * Callees:
 *     <none>
 */

bool __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  return !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24);
}
