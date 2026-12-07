/*
 * XREFs of RtlpSetProcUserMachineLangList
 * Callers:
 *     InitializeTEBUserLangList
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadRegistryInfo
 *     RtlpQueryDefaultUILanguage
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpInitMuiCriticalSection
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 */

__int64 __fastcall RtlpSetProcUserMachineLangList(__int64 a1, unsigned int a2)
{
  int v5; // esi
  ULONG v6; // edx
  unsigned __int16 *LanguageList; // rdx
  bool v8; // sf
  int v9; // ecx
  char v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
  v10 = 0;
  if ( a1 && a2 <= 1 )
  {
    if ( a2 == 1 && *(_QWORD *)(a1 + 64) || *(_QWORD *)(a1 + 56) && !a2 )
    {
      return 0LL;
    }
    v5 = 0;
    RtlpInitMuiCriticalSection();
    RtlEnterCriticalSection(&RegistryInfoCritSect);
    if ( *(_QWORD *)(a1 + 64) && a2 == 1 || *(_QWORD *)(a1 + 56) && !a2 )
    {
      goto LABEL_27;
    }
    v5 = RtlpMuiRegLoadPreferredUILanguages(a1, v6, a2, 3, &v10, &v11);
    LanguageList = v11;
    if ( !v11 )
    {
      LanguageList = RtlpMuiRegCreateLanguageList(1, a2 != 1, a1);
      v11 = LanguageList;
      if ( !LanguageList )
      {
        v5 = -1073741801;
        goto LABEL_27;
      }
    }
    v8 = v5 < 0;
    if ( v5 )
    {
      if ( v5 != -1073741801 && v10 )
      {
        v5 = 0;
        goto LABEL_15;
      }
      v8 = v5 < 0;
    }
    if ( v8 )
    {
LABEL_27:
      RtlLeaveCriticalSection(&RegistryInfoCritSect);
      return (unsigned int)v5;
    }
LABEL_15:
    v9 = *((_DWORD *)LanguageList + 10);
    *((_DWORD *)LanguageList + 10) = v9 | 0x10;
    *((_DWORD *)LanguageList + 10) = v9 | 0x50;
    if ( a2 == 1 )
    {
      *(_QWORD *)(a1 + 64) = LanguageList;
      *(_DWORD *)a1 |= 0x20u;
    }
    else if ( !a2 )
    {
      *(_QWORD *)(a1 + 56) = LanguageList;
      *(_DWORD *)a1 |= 0x10u;
    }
    goto LABEL_27;
  }
  return 3221225485LL;
}
