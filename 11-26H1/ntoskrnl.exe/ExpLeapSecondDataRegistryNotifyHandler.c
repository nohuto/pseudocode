/*
 * XREFs of ExpLeapSecondDataRegistryNotifyHandler
 * Callers:
 *     <none>
 * Callees:
 *     ExpReadLeapSecondData
 */

void __fastcall ExpLeapSecondDataRegistryNotifyHandler(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  ExpReadLeapSecondData((bool *)ExLeapSecondData, 1, a3, a4);
}
