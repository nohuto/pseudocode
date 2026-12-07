/*
 * XREFs of HvlAddSecureHvPagesCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HvlAddSecurePagesCallbackRoutine
 *     IoIsPartialDumpRetry
 */

void __fastcall HvlAddSecureHvPagesCallbackRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  char v4; // cl
  int v5; // eax

  v4 = 1;
  if ( (HvlpForceAllPages & 1) == 0 )
  {
    if ( (v5 = ReasonSpecificData[3], v5 != 131073) && v5 != 395 || IoIsPartialDumpRetry() )
    {
      v4 = 0;
    }
  }
  HvlpAllPages = v4;
  HvlAddSecurePagesCallbackRoutine(
    v4 != 0 ? 2 : 8,
    (int)Record,
    (__int64)ReasonSpecificData,
    (__int64)ReasonSpecificData);
}
