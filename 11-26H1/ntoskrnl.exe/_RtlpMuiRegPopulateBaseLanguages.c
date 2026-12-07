/*
 * XREFs of _RtlpMuiRegPopulateBaseLanguages
 * Callers:
 *     _RtlpMuiRegInitPartialLanguage
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegValidateAndGetInstallFallbackBase
 *     LdrpQueryValueKey
 *     memset_0
 *     NtQueryInstallUILanguage
 *     RtlCompareUnicodeStrings
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpLoadInstallLanguageFallback
 *     ZwEnumerateValueKey
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall RtlpMuiRegPopulateBaseLanguages(LANGID *a1, void *a2, _WORD *a3, unsigned int *a4)
{
  LANGID v7; // ax
  NTSTATUS result; // eax
  LANGID v9; // cx
  unsigned __int16 v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // rsi
  unsigned int v13; // edi
  __int64 v14; // r15
  HANDLE v15; // r14
  ULONG i; // eax
  unsigned __int64 v17; // r14
  WCHAR v18; // r15
  LANGID InstallUILanguageId[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  ULONG Index; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  UNICODE_STRING String; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v24; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h]
  unsigned int *v26; // [rsp+60h] [rbp-A0h]
  WCHAR String1[88]; // [rsp+70h] [rbp-90h] BYREF
  int KeyValueInformation; // [rsp+120h] [rbp+20h] BYREF
  int v29; // [rsp+124h] [rbp+24h]
  unsigned int v30; // [rsp+130h] [rbp+30h]
  WCHAR v31[246]; // [rsp+134h] [rbp+34h] BYREF
  WCHAR String2[88]; // [rsp+320h] [rbp+220h] BYREF
  wchar_t Str2[88]; // [rsp+3D0h] [rbp+2D0h] BYREF

  KeyHandle = a2;
  v26 = a4;
  v24 = 0;
  String = 0LL;
  memset_0(String1, 0, 0xAAuLL);
  memset_0(String2, 0, 0xAAuLL);
  memset_0(Str2, 0, 0xAAuLL);
  InstallUILanguageId[0] = 0;
  LOWORD(v22) = 0;
  LOWORD(Index) = 0;
  ResultLength = 0;
  if ( !a1 || !a3 || !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = a1[2];
  if ( v7 )
  {
    v9 = a1[3];
    v10 = a1[4];
    InstallUILanguageId[0] = a1[2];
  }
  else
  {
    result = NtQueryInstallUILanguage(InstallUILanguageId);
    if ( result < 0 )
    {
      return result;
    }
    if ( (int)RtlpLoadInstallLanguageFallback((__int64)a1, &v22, &Index) >= 0 )
    {
      v9 = v22;
      v10 = Index;
    }
    else
    {
      v9 = 0;
      v10 = 0;
    }
    v7 = InstallUILanguageId[0];
    if ( PsUILanguageComitted )
    {
      a1[4] = v10;
      a1[3] = v9;
      a1[2] = v7;
    }
  }
  v11 = 0;
  Index = 0;
  LODWORD(v12) = 0;
  v13 = 0;
  v14 = -1LL;
  if ( a3[2] == v7 )
  {
    if ( v9 )
    {
      String.Buffer = String2;
      ResultLength = 512;
      String.MaximumLength = 170;
      if ( RtlLCIDToCultureName(v9, &String) )
      {
        if ( ZwQueryValueKey(KeyHandle, &String, KeyValueFullInformation, &KeyValueInformation, 0x200u, &ResultLength) >= 0
          && (int)RtlpMuiRegValidateAndGetInstallFallbackBase((__int64)a1, &KeyValueInformation, v10, Str2) >= 0
          && (int)RtlpMuiRegAddBaseLanguage((__int64)a1, a3, 0, (__int64)&KeyValueInformation, Str2) >= 0 )
        {
          v13 = 1;
          v12 = -1LL;
          do
          {
            ++v12;
          }
          while ( String2[v12] );
        }
      }
    }
  }
  RtlInitUnicodeString(&String, L"DefaultFallback");
  v15 = KeyHandle;
  v22 = 1;
  ResultLength = 170;
  if ( (int)LdrpQueryValueKey(KeyHandle, &String, &v22, String1, &ResultLength) >= 0
    && v22 == 1
    && (!(_DWORD)v12
     || RtlCompareUnicodeStrings(String1, (unsigned __int64)ResultLength >> 1, String2, (unsigned int)v12, 1u)) )
  {
    RtlInitUnicodeString(&String, String1);
    ResultLength = 512;
    if ( ZwQueryValueKey(v15, &String, KeyValueFullInformation, &KeyValueInformation, 0x200u, &ResultLength) >= 0
      && v29 == 7
      && (int)RtlpMuiRegAddBaseLanguage((__int64)a1, a3, v13, (__int64)&KeyValueInformation, 0LL) >= 0 )
    {
      ++v13;
      do
      {
        ++v14;
      }
      while ( String1[v14] );
      v11 = v14;
    }
  }
  for ( i = Index;
        v13 < 4 && ZwEnumerateValueKey(v15, i, KeyValueFullInformation, &KeyValueInformation, 0x200u, &v24) >= 0;
        i = ++Index )
  {
    if ( v29 == 7 && v30 <= 0x200 )
    {
      if ( !v11 && !(_DWORD)v12 )
      {
        goto LABEL_42;
      }
      v17 = (unsigned __int64)v30 >> 1;
      v18 = v31[v17];
      v31[v17] = 0;
      if ( (!(_DWORD)v12 || RtlCompareUnicodeStrings(v31, (unsigned __int64)v30 >> 1, String2, (unsigned int)v12, 1u))
        && (!v11 || RtlCompareUnicodeStrings(v31, (unsigned __int64)v30 >> 1, String1, v11, 1u)) )
      {
        v31[v17] = v18;
LABEL_42:
        if ( (int)RtlpMuiRegAddBaseLanguage((__int64)a1, a3, v13, (__int64)&KeyValueInformation, 0LL) >= 0 )
        {
          ++v13;
        }
      }
    }
    v15 = KeyHandle;
  }
  if ( v26 )
  {
    *v26 = v13;
  }
  return 0;
}
