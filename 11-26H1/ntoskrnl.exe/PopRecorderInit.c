/*
 * XREFs of PopRecorderInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KeRegisterBugCheckReasonCallback
 */

BOOLEAN PopRecorderInit()
{
  unsigned __int64 i; // rbx
  BOOLEAN result; // al

  PopBlackBoxLock = 0LL;
  PopBootStatLock = 0LL;
  for ( i = 0LL; i < 0x1A; ++i )
  {
    *((_BYTE *)&PopBlackBoxEntries + 104 * i + 68) = 0;
    result = KeRegisterBugCheckReasonCallback(
               (PKBUGCHECK_REASON_CALLBACK_RECORD)((char *)&PopBlackBoxEntries + 104 * i + 24),
               (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PopBlackBoxBugcheckCallback,
               KbCallbackSecondaryDumpData,
               *((PUCHAR *)&PopBlackBoxEntries + 13 * i + 1));
  }
  return result;
}
