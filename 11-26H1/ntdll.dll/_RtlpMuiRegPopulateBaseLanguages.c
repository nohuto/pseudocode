/*
 * XREFs of _RtlpMuiRegPopulateBaseLanguages
 * Callers:
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegValidateAndGetInstallFallbackBase
 *     LdrpQueryValueKey
 *     memset$thunk$772440563353939046
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     NtQueryValueKey
 *     RtlCompareUnicodeStrings
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpLoadInstallLanguageFallback
 *     ZwEnumerateValueKey
 */

NTSTATUS __fastcall RtlpMuiRegPopulateBaseLanguages(LANGID *a1, void *a2, __int64 a3, unsigned int *a4)
{
  LANGID v7; // ax
  NTSTATUS result; // eax
  LANGID v9; // si
  unsigned __int16 v10; // r15
  bool v11; // sf
  unsigned int v12; // r13d
  __int64 v13; // r14
  unsigned int v14; // edi
  __int64 v15; // r12
  int InstallFallbackBase; // eax
  _WORD *v17; // rsi
  HANDLE v18; // r15
  ULONG i; // r12d
  unsigned __int64 v20; // rsi
  WCHAR v21; // r15
  LANGID InstallUILanguageId[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25[2]; // [rsp+40h] [rbp-C0h]
  ULONG Index; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING String; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v28; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h]
  unsigned int *v30; // [rsp+70h] [rbp-90h]
  WCHAR String1[88]; // [rsp+80h] [rbp-80h] BYREF
  int KeyValueInformation; // [rsp+130h] [rbp+30h] BYREF
  int v33; // [rsp+134h] [rbp+34h]
  unsigned int v34; // [rsp+140h] [rbp+40h]
  WCHAR v35[246]; // [rsp+144h] [rbp+44h] BYREF
  WCHAR String2[88]; // [rsp+330h] [rbp+230h] BYREF
  wchar_t v37[88]; // [rsp+3E0h] [rbp+2E0h] BYREF

  *(_QWORD *)v25 = a3;
  KeyHandle = a2;
  v30 = a4;
  v28 = 0;
  String = 0LL;
  memset_thunk_772440563353939046(String1, 0, 0xAAuLL);
  memset_thunk_772440563353939046(String2, 0, 0xAAuLL);
  memset_thunk_772440563353939046(v37, 0, 0xAAuLL);
  InstallUILanguageId[0] = 0;
  LOWORD(Index) = 0;
  LOWORD(v24) = 0;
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
    if ( (int)RtlpLoadInstallLanguageFallback((__int64)a1, &Index, &v24) >= 0 )
    {
      v9 = Index;
      v10 = v24;
    }
    else
    {
      v9 = 0;
      v10 = 0;
    }
    v11 = NtIsUILanguageComitted() < 0;
    v7 = InstallUILanguageId[0];
    if ( !v11 )
    {
      a1[4] = v10;
      a1[3] = v9;
      a1[2] = v7;
    }
  }
  v12 = 0;
  LODWORD(v13) = 0;
  Index = 0;
  v14 = 0;
  v15 = -1LL;
  if ( *(_WORD *)(*(_QWORD *)v25 + 4LL) == v7 )
  {
    if ( v9
      && (String.Buffer = String2, ResultLength = 512, String.MaximumLength = 170, RtlLCIDToCultureName(v9, &String))
      && NtQueryValueKey(KeyHandle, &String, KeyValueFullInformation, &KeyValueInformation, 0x200u, &ResultLength) >= 0 )
    {
      InstallFallbackBase = RtlpMuiRegValidateAndGetInstallFallbackBase((__int64)a1, &KeyValueInformation, v10, v37);
      v17 = *(_WORD **)v25;
      if ( InstallFallbackBase >= 0
        && (int)RtlpMuiRegAddBaseLanguage((__int64)a1, *(_WORD **)v25, 0, (__int64)&KeyValueInformation, v37) >= 0 )
      {
        v14 = 1;
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( String2[v13] );
      }
    }
    else
    {
      v17 = *(_WORD **)v25;
    }
  }
  else
  {
    v17 = *(_WORD **)v25;
  }
  RtlInitUnicodeString(&String, L"DefaultFallback");
  v18 = KeyHandle;
  v24 = 1;
  ResultLength = 170;
  if ( (int)LdrpQueryValueKey(KeyHandle, &String, &v24, String1, &ResultLength) >= 0
    && v24 == 1
    && (!(_DWORD)v13
     || RtlCompareUnicodeStrings(String1, (unsigned __int64)ResultLength >> 1, String2, (unsigned int)v13, 1u)) )
  {
    RtlInitUnicodeString(&String, String1);
    ResultLength = 512;
    if ( NtQueryValueKey(v18, &String, KeyValueFullInformation, &KeyValueInformation, 0x200u, &ResultLength) >= 0
      && v33 == 7
      && (int)RtlpMuiRegAddBaseLanguage((__int64)a1, v17, v14, (__int64)&KeyValueInformation, 0LL) >= 0 )
    {
      ++v14;
      do
      {
        ++v15;
      }
      while ( String1[v15] );
      v12 = v15;
    }
  }
  for ( i = Index;
        v14 < 4 && ZwEnumerateValueKey(v18, i, KeyValueFullInformation, &KeyValueInformation, 0x200u, &v28) >= 0;
        ++i )
  {
    if ( v33 == 7 && v34 <= 0x200 )
    {
      if ( v12 || (_DWORD)v13 )
      {
        v20 = (unsigned __int64)v34 >> 1;
        v21 = v35[v20];
        v35[v20] = 0;
        if ( (_DWORD)v13 && !RtlCompareUnicodeStrings(v35, (unsigned __int64)v34 >> 1, String2, (unsigned int)v13, 1u)
          || v12 && !RtlCompareUnicodeStrings(v35, (unsigned __int64)v34 >> 1, String1, v12, 1u) )
        {
          v17 = *(_WORD **)v25;
          goto LABEL_48;
        }
        v35[v20] = v21;
        v17 = *(_WORD **)v25;
      }
      if ( (int)RtlpMuiRegAddBaseLanguage((__int64)a1, v17, v14, (__int64)&KeyValueInformation, 0LL) >= 0 )
      {
        ++v14;
      }
    }
LABEL_48:
    v18 = KeyHandle;
  }
  if ( v30 )
  {
    *v30 = v14;
  }
  return 0;
}
