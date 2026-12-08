/*
 * XREFs of NtUserSetWatermarkStrings
 * Callers:
 *     <none>
 * Callees:
 *     _SetWatermarkStrings
 */

LOGICAL NtUserSetWatermarkStrings(PCUNICODE_STRING StringTable)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(StringTable) = SetWatermarkStrings((unsigned int *)&StringTable->Length, v2);
  UserSessionSwitchLeaveCrit(v4, v3);
  return (unsigned int)StringTable;
}
