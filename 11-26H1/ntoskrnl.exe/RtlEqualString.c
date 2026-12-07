/*
 * XREFs of RtlEqualString
 * Callers:
 *     IopGetBootDiskInformation
 *     IopInitializeBuiltinDriver
 *     SepImageHashFromEa
 *     WheapGetModuleInfo
 * Callees:
 *     RtlCompareString
 */

BOOLEAN __stdcall RtlEqualString(const STRING *String1, const STRING *String2, BOOLEAN CaseInSensitive)
{
  return String1->Length == String2->Length && RtlCompareString(String1, String2, CaseInSensitive) == 0;
}
