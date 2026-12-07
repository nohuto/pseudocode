/*
 * XREFs of RtlCultureNameToLCID
 * Callers:
 *     _RtlMuiRegAddLIPParent
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegInitAnyLanguage
 *     GetLCIDFromLangListNode
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrLoadAlternateResourceModule
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 *     LdrResRelease
 *     LdrResSearchResource
 *     RtlGetFileMUIPath
 *     RtlGetNeutralFallback
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpGetLCIDFromLangInfoNode
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMUIEnumerateFolder
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegTryToAppendLangId
 *     RtlpPopulateLanguageConfigList
 *     RtlpRefreshCachedUILanguage
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _wcsicmp
 *     memmove
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpNlsGetNameIndex
 */

BOOLEAN RtlCultureNameToLCID(PCUNICODE_STRING String, PLCID Lcid)
{
  BOOLEAN v2; // r9
  size_t Length; // r8
  wchar_t *Buffer; // rdx
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  wchar_t *j; // rcx
  __int64 v9; // r8
  ULONG *v10; // r9
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdi
  int i; // ebx
  __int64 v16; // rax
  __int64 v18; // rbx
  int NameIndex; // eax
  DWORD v20; // edx
  __int64 v21; // rdx
  bool matched; // al
  wchar_t String2[88]; // [rsp+20h] [rbp-D8h] BYREF

  v2 = 0;
  if ( !String )
  {
    return v2;
  }
  if ( !Lcid )
  {
    return v2;
  }
  Length = String->Length;
  if ( !(_WORD)Length )
  {
    return v2;
  }
  Buffer = String->Buffer;
  if ( !Buffer || (unsigned int)(Length + 2) > 0x55 )
  {
    return v2;
  }
  v6 = String->Length;
  memmove(String2, Buffer, Length);
  v11 = v6 >> 1;
  if ( v11 >= 85 )
  {
    _report_rangecheckfailure();
  }
  v12 = g_RegInfo;
  String2[v11] = 0;
  if ( v12 )
  {
    v13 = v12[3];
    if ( v13 )
    {
      if ( *(_QWORD *)(v13 + 16) && String2[0] )
      {
        v14 = v12[4];
        if ( v14 )
        {
          for ( i = 0; i < *(unsigned __int16 *)(v14 + 6); ++i )
          {
            v7 = *(__int16 *)(*(_QWORD *)(v14 + 16) + 2LL * i);
            j = (wchar_t *)(*(_QWORD *)(v14 + 24) + 2 * v7);
            if ( j == String2 || !wcsicmp(j, String2) )
            {
              if ( i < 0 )
              {
                break;
              }
              goto LABEL_18;
            }
          }
        }
        LOWORD(i) = -1;
LABEL_18:
        if ( (i & 0x8000u) == 0 )
        {
          for ( j = 0LL; (unsigned __int16)j < *(_WORD *)(v13 + 6); LOWORD(j) = (_WORD)j + 1 )
          {
            v7 = 28LL * (unsigned __int16)j;
            v16 = *(_QWORD *)(v13 + 16);
            if ( *(_WORD *)(v16 + v7 + 6) == (_WORD)i )
            {
              *Lcid = *(unsigned __int16 *)(v16 + v7 + 4);
              return 1;
            }
          }
        }
      }
    }
  }
  v18 = pTblPtrs;
  if ( !pTblPtrs )
  {
    if ( !RtlpLoadNlsData((__int64)j, v7, v9, v10) )
    {
      return 0;
    }
    v18 = pTblPtrs;
  }
  NameIndex = RtlpNlsGetNameIndex(String2);
  if ( NameIndex < 0 )
  {
    if ( RtlpIsCustomLocale(String2) )
    {
      if ( RtlpMatchUILanguage(String2) )
      {
        v20 = 5120;
      }
      else
      {
        matched = RtlpMatchUserLanguage(String2, v21);
        v20 = 4096;
        if ( matched )
        {
          v20 = 3072;
        }
      }
      goto LABEL_27;
    }
    return 0;
  }
  v20 = *(_DWORD *)(*(_QWORD *)(v18 + 24) + 8LL * NameIndex + 4) & 0x7FFFFFFF;
LABEL_27:
  *Lcid = v20;
  return 1;
}
