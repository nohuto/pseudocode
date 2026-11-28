/*
 * XREFs of ConvertTimeZoneMuiString @ 0x18001066C
 * Callers:
 *     GetTimeZoneInformation @ 0x1800100D0 (GetTimeZoneInformation.c)
 *     ConvertTimeZoneMuiStrings @ 0x1800528D0 (ConvertTimeZoneMuiStrings.c)
 * Callees:
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     LoadStringBaseExW @ 0x180010BE0 (LoadStringBaseExW.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

int __fastcall ConvertTimeZoneMuiString(wchar_t *Str, wchar_t *Destination)
{
  WCHAR *Library; // rax
  WCHAR *v5; // rbx
  HMODULE v6; // rbx
  __int16 v8; // [rsp+20h] [rbp-268h]
  ULONG Value; // [rsp+30h] [rbp-258h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-250h] BYREF
  wchar_t Destinationa[264]; // [rsp+50h] [rbp-238h] BYREF

  LODWORD(Library) = wcscpy_s(Destination, 0x20uLL, Str);
  if ( *Str == 64 )
  {
    Library = wcschr(Str, 0x5Cu);
    if ( !Library )
    {
      Library = wcschr(Str, 0x2Fu);
      if ( !Library )
      {
        Library = wcschr(Str, 0x2Cu);
        v5 = Library;
        if ( Library )
        {
          if ( Library[1] == 45 )
          {
            RtlInitUnicodeString(&DestinationString, Library + 2);
            LODWORD(Library) = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
            if ( (int)Library >= 0 )
            {
              wcsncpy_s(Destinationa, 0x104uLL, Str + 1, (int)(v5 - Str - 1));
              Library = (WCHAR *)LoadLibraryExW(Destinationa, 0LL, 0x822u);
              v6 = (HMODULE)Library;
              if ( Library )
              {
                v8 = 0;
                LoadStringBaseExW(Library, Value, Destination, 32LL, v8);
                LODWORD(Library) = FreeLibrary(v6);
              }
            }
          }
        }
      }
    }
  }
  return (int)Library;
}
