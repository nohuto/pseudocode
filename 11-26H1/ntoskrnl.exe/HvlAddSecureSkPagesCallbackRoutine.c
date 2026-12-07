/*
 * XREFs of HvlAddSecureSkPagesCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HvlAddSecurePagesCallbackRoutine
 *     IoIsPartialDumpRetry
 */

void __fastcall HvlAddSecureSkPagesCallbackRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  char v4; // cl

  v4 = 1;
  if ( (HvlpForceAllPages & 1) == 0 && (ReasonSpecificData[3] != 395 || IoIsPartialDumpRetry()) )
  {
    v4 = 0;
  }
  HvlpAllSkPages = v4;
  HvlAddSecurePagesCallbackRoutine(
    v4 != 0 ? 1 : 16,
    (int)Record,
    (__int64)ReasonSpecificData,
    (__int64)ReasonSpecificData);
}
