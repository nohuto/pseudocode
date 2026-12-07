/*
 * XREFs of PopCheckTestsigningEnabled
 * Callers:
 *     PopDripsWatchdogTakeAction
 *     PopPowerInformationInternal
 * Callees:
 *     ZwQuerySystemInformation
 */

bool PopCheckTestsigningEnabled()
{
  ULONG v1; // [rsp+30h] [rbp+8h] BYREF
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 8LL;
  v1 = 0;
  return ZwQuerySystemInformation(SystemCodeIntegrityInformation, &v2, 8u, &v1) >= 0 && (v2 & 0x200000000LL) != 0;
}
