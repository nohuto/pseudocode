/*
 * XREFs of _RtlpMuiRegInitLIPLanguage
 * Callers:
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     __security_check_cookie
 *     _RtlMuiRegAddLIPParent
 *     LdrpQueryValueKey
 *     memset$thunk$772440563353939046
 *     RtlCompareUnicodeStrings
 *     RtlInitUnicodeString
 *     ZwEnumerateValueKey
 */

__int64 __fastcall RtlpMuiRegInitLIPLanguage(__int64 a1, void *a2, _BYTE *a3)
{
  __int64 v6; // rbx
  NTSTATUS v7; // esi
  unsigned int v8; // edi
  ULONG v9; // r12d
  NTSTATUS v10; // eax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v14; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR SourceString[88]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+100h] [rbp+0h] BYREF
  int v18; // [rsp+104h] [rbp+4h]
  unsigned int v19; // [rsp+110h] [rbp+10h]
  WCHAR v20[246]; // [rsp+114h] [rbp+14h] BYREF

  LODWORD(v6) = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  memset_thunk_772440563353939046(SourceString, 0, 0xAAuLL);
  if ( !a1 || !a2 || !a3 || (*a3 & 4) == 0 )
  {
    return 3221225485LL;
  }
  v7 = 0;
  v8 = 0;
  v9 = 0;
  RtlInitUnicodeString(&DestinationString, L"DefaultFallback");
  v12 = 1;
  v14 = 170;
  if ( (int)LdrpQueryValueKey(a2, &DestinationString, &v12, SourceString, &v14) >= 0 && v12 == 1 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v12 = 7;
    v10 = LdrpQueryValueKey(a2, &DestinationString, &v12, 0LL, 0LL);
    v7 = v10;
    if ( (!v10 || v10 == STATUS_BUFFER_OVERFLOW)
      && (v12 == 7 || v12 == 1)
      && (int)RtlMuiRegAddLIPParent(a1, (__int64)a3, 0, SourceString) >= 0 )
    {
      v8 = 1;
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( SourceString[v6] );
    }
  }
  while ( v7 != STATUS_NO_MORE_ENTRIES )
  {
    if ( v8 >= 4 )
    {
      break;
    }
    v7 = ZwEnumerateValueKey(a2, v9, KeyValueFullInformation, KeyValueInformation, 0x200u, &ResultLength);
    if ( v7 < 0 )
    {
      break;
    }
    if ( (v18 == 7 || v18 == 1) && (unsigned __int64)v19 + 24 <= 0x200 )
    {
      v20[(unsigned __int64)v19 >> 1] = 0;
      RtlInitUnicodeString(&DestinationString, v20);
      if ( (!(_DWORD)v6
         || RtlCompareUnicodeStrings(
              DestinationString.Buffer,
              (unsigned __int64)DestinationString.Length >> 1,
              SourceString,
              (unsigned int)v6,
              1u))
        && (int)RtlMuiRegAddLIPParent(a1, (__int64)a3, v8, DestinationString.Buffer) >= 0 )
      {
        ++v8;
      }
    }
    ++v9;
  }
  return 0LL;
}
