/*
 * XREFs of SmpQueryPagefileTooSmallForDump
 * Callers:
 *     SmpComputeDesiredPfSizeForCrashDump
 * Callees:
 *     __security_check_cookie
 */

__int64 SmpQueryPagefileTooSmallForDump()
{
  __int64 v0; // rbx
  ULONG ResultLength; // [rsp+30h] [rbp-30h] BYREF
  _UNICODE_STRING ValueName; // [rsp+38h] [rbp-28h] BYREF
  __int128 KeyValueInformation; // [rsp+48h] [rbp-18h] BYREF

  ValueName.Buffer = L"PagefileTooSmall";
  *(_QWORD *)&ValueName.Length = 2228256LL;
  v0 = 0LL;
  ResultLength = 0;
  KeyValueInformation = 0LL;
  if ( NtQueryValueKey(
         SmpCrashDumpKey,
         &ValueName,
         KeyValuePartialInformationAlign64,
         &KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && (_QWORD)KeyValueInformation == 0x80000000BLL )
  {
    return *((_QWORD *)&KeyValueInformation + 1);
  }
  return v0;
}
