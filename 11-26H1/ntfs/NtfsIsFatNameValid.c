/*
 * XREFs of NtfsIsFatNameValid @ 0x140187F30
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAttributeRecord @ 0x14021AE20 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

bool __fastcall NtfsIsFatNameValid(__int64 a1, const UNICODE_STRING *a2)
{
  USHORT Length; // r9
  unsigned __int16 v4; // r9
  unsigned __int16 j; // ax
  WCHAR v6; // r8
  unsigned __int16 i; // ax
  WCHAR v8; // r8
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  ANSI_STRING DbcsName; // [rsp+30h] [rbp-38h] BYREF
  char v12; // [rsp+40h] [rbp-28h] BYREF

  Length = a2->Length;
  DestinationString = 0LL;
  if ( Length > 0x18u )
    return 0;
  v4 = Length >> 1;
  if ( (*(_DWORD *)(a1 + 6620) & 1) != 0 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v8 = a2->Buffer[i];
      if ( (unsigned __int16)v8 <= 0x20u || v8 == 124 )
        return 0;
    }
  }
  else
  {
    for ( j = 0; j < v4; ++j )
    {
      v6 = a2->Buffer[j];
      if ( (unsigned __int16)(v6 - 33) > 0x5Du || v6 == 124 )
        return 0;
    }
  }
  DestinationString.MaximumLength = 24;
  DestinationString.Buffer = &v12;
  if ( RtlUnicodeStringToCountedOemString(&DestinationString, a2, 0) < 0 )
    return (*(_BYTE *)(a1 + 6620) & 2) != 0;
  DbcsName = DestinationString;
  return FsRtlIsFatDbcsLegal(&DbcsName, 0, 0, 0) != 0;
}
