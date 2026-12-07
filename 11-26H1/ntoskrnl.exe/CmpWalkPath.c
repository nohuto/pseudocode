/*
 * XREFs of CmpWalkPath
 * Callers:
 *     CmpGetSystemControlValues
 *     CmpPreserveSystemHiveData
 *     CmSelectQualifiedInstallLanguage
 * Callees:
 *     CmpWalkUnicodeStringPath
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpWalkPath(ULONG_PTR BugCheckParameter3, unsigned int a2, const WCHAR *a3)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  return CmpWalkUnicodeStringPath(BugCheckParameter3, a2, (__int128 *)&DestinationString);
}
