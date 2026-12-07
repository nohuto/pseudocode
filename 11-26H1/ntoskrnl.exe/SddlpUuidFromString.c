/*
 * XREFs of SddlpUuidFromString
 * Callers:
 *     LocalGetAclForString
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     wcsncat_s
 */

_BOOL8 __fastcall SddlpUuidFromString(wchar_t *SourceString, GUID *Guid)
{
  rsize_t v4; // rbx
  wchar_t *v5; // rdx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-78h] BYREF
  wchar_t Dst[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[76]; // [rsp+34h] [rbp-64h] BYREF

  DestinationString = 0LL;
  if ( *SourceString == 123 )
  {
    goto LABEL_6;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( SourceString[v4] );
  if ( SourceString[v4 - 1] == 125 )
  {
LABEL_6:
    v5 = SourceString;
  }
  else
  {
    wcscpy(Dst, L"{");
    memset_0(v9, 0, 0x4AuLL);
    wcsncat_s(Dst, 0x27uLL, SourceString, v4);
    wcsncat_s(Dst, 0x27uLL, L"}", 2uLL);
    v5 = Dst;
  }
  RtlInitUnicodeString(&DestinationString, v5);
  return RtlGUIDFromString(&DestinationString, Guid) >= 0;
}
