/*
 * XREFs of NtUserSetWatermarkStrings
 * Callers:
 *     <none>
 * Callees:
 *     _SetWatermarkStrings
 */

LOGICAL NtUserSetWatermarkStrings(PCUNICODE_STRING StringTable)
{
  int v2; // edx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(StringTable) = SetWatermarkStrings((unsigned int *)&StringTable->Length, v2, v3);
  UserSessionSwitchLeaveCrit(v5, v4);
  return (unsigned int)StringTable;
}
