/*
 * XREFs of RtlpLangNameInMultiSzString_Size
 * Callers:
 *     LdrpConvertLangFallbackListToMultiSz
 *     RtlGetThreadPreferredUILanguages
 *     RtlpMuiRegTryToAppendLanguageName
 * Callees:
 *     _wcsicmp
 *     Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline
 *     RtlStringCchLengthW
 *     wcsnlen
 */

char __fastcall RtlpLangNameInMultiSzString_Size(wchar_t *String1, wchar_t *String2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  wchar_t *v5; // rbx
  char v6; // bp
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  wchar_t *v9; // rax
  size_t v11; // rax
  __int64 v12; // rax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = a3;
  v5 = String1;
  v6 = 0;
  if ( String1 && String2 )
  {
    v7 = 0LL;
    if ( (unsigned int)Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline() )
    {
      while ( v7 < v3 && v5 && *v5 && (int)RtlStringCchLengthW(v5, v3 - v7, &v13) >= 0 )
      {
        if ( !wcsicmp(v5, String2) )
        {
          return 1;
        }
        v11 = wcsnlen(v5, v3 - v7);
        v7 += v11 + 1;
        v5 += v11 + 1;
      }
    }
    else if ( (unsigned int)v3 <= 0x7FFFFFFF )
    {
      v8 = (unsigned int)v3;
      v9 = v5;
      if ( (_DWORD)v3 )
      {
        do
        {
          if ( !*v9 )
          {
            break;
          }
          ++v9;
          --v8;
        }
        while ( v8 );
      }
      if ( v8 )
      {
        while ( v7 < v3 && v5 && *v5 )
        {
          if ( !wcsicmp(v5, String2) )
          {
            return 1;
          }
          v12 = -1LL;
          do
          {
            ++v12;
          }
          while ( v5[v12] );
          v7 += v12 + 1;
          v5 += v12 + 1;
        }
      }
    }
  }
  return v6;
}
