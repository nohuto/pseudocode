/*
 * XREFs of RtlLCIDToCultureName
 * Callers:
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpMuiRegValidateAndGetInstallFallbackBase
 *     GetLCIDFromLangListNodeWithLICCheck
 *     GetNameFromLangListNode
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlGetFileMUIPath
 *     RtlGetNeutralFallback
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlpAddNeutralsToMergedList
 *     RtlpCleanupRegistryKeys
 *     RtlpComputeLangListCheckSum
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpGetDefaultLanguageBaseOrParent
 *     RtlpGetNameFromLangInfoNode
 *     RtlpInitAndCallLcidToCultureName
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetInstalledLanguageInfoByIndex
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpMuiRegTryToAppendLanguageName
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 *     RtlpVerifyAndCommitUILanguageSettings
 *     RtlUnicodeStringToLcid
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlpGetUserLocaleName
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpInitUnicodeStringUsingBuffer
 *     RtlpLoadNlsData
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpNlsGetLcidIndex
 *     wcslen
 */

BOOLEAN RtlLCIDToCultureName(LCID Lcid, PUNICODE_STRING String)
{
  __int64 v2; // r8
  ULONG *v3; // r9
  PUNICODE_STRING v4; // rdi
  LCID v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  wchar_t *v9; // rbx
  unsigned __int16 v10; // ax
  size_t v11; // r9
  unsigned int MaximumLength; // ecx
  wchar_t *Buffer; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  wchar_t *v16; // rdx
  BOOLEAN v17; // si
  bool v19; // zf
  int LcidIndex; // eax
  __int64 v21; // rcx
  wchar_t *v22; // rdx
  _WORD *v23; // rax
  __int64 v24; // rcx
  int inited; // eax
  unsigned int v26; // r8d
  unsigned __int64 v27; // r14
  unsigned __int16 v28; // bx
  __int16 v29; // [rsp+20h] [rbp-F8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-F0h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE Src[176]; // [rsp+40h] [rbp-D8h] BYREF

  v4 = String;
  v29 = 0;
  v5 = Lcid;
  if ( !Lcid || !String || Lcid == 4096 )
  {
    return 0;
  }
  v6 = (__int64)g_RegInfo;
  if ( g_RegInfo )
  {
    if ( (int)RtlpMuiRegGetInstalledLanguageIndexByLangId((__int64)g_RegInfo, v5, 0, &v29) >= 0 )
    {
      v6 = 28LL * v29;
      String = (PUNICODE_STRING)*(__int16 *)(*(_QWORD *)(*((_QWORD *)g_RegInfo + 3) + 16LL) + v6 + 6);
      if ( (__int16)String > 0 )
      {
        _mm_lfence();
        DestinationString = 0LL;
        v7 = *((_QWORD *)g_RegInfo + 4);
        v8 = *(__int16 *)(*(_QWORD *)(v7 + 16) + 2LL * (_QWORD)String);
        v9 = (wchar_t *)(*(_QWORD *)(v7 + 24) + 2 * v8);
        v10 = 0;
        if ( v9 )
        {
          v11 = 2 * wcslen((const wchar_t *)(*(_QWORD *)(v7 + 24) + 2 * v8));
          if ( v11 >= 0xFFFE )
          {
            LOWORD(v11) = -4;
          }
          v10 = v11;
        }
        else
        {
          LOWORD(v11) = DestinationString.Length;
        }
        MaximumLength = v4->MaximumLength;
        if ( v10 <= (unsigned __int16)MaximumLength )
        {
          Buffer = v4->Buffer;
          v14 = (unsigned __int64)v4->MaximumLength >> 1;
          if ( MaximumLength < 2 )
          {
            if ( v14 )
            {
              *Buffer = 0;
            }
          }
          else
          {
            v15 = 2147483646LL;
            do
            {
              if ( !v15 )
              {
                break;
              }
              if ( !*v9 )
              {
                break;
              }
              *Buffer++ = *v9++;
              --v15;
              --v14;
            }
            while ( v14 );
            v16 = Buffer - 1;
            if ( v14 )
            {
              v16 = Buffer;
            }
            *v16 = 0;
            if ( v14 )
            {
              v4->Length = v11;
              return 1;
            }
          }
        }
        return 0;
      }
    }
  }
  v17 = 0;
  v31 = 85LL;
  v19 = v4->Buffer == 0LL;
  DestinationString = 0LL;
  if ( v19 )
  {
    return v17;
  }
  if ( v5 == 5120 )
  {
    if ( (int)RtlpGetUserOrMachineUILanguage4NLS(1, Src, &v31) < 0 )
    {
      return v17;
    }
    if ( (unsigned int)v31 >= 0x55 || (v27 = 2LL * (unsigned int)v31, v4->MaximumLength <= v27) )
    {
      inited = -1073741789;
    }
    else
    {
      v28 = 2 * v31;
      memmove(v4->Buffer, Src, (unsigned __int16)(2 * v31));
      inited = 0;
      v4->Buffer[v27 / 2] = 0;
      v4->Length = v28;
    }
    goto LABEL_35;
  }
  if ( ((v5 - 1024) & 0xFFFFF7FF) == 0 )
  {
    DestinationString.Buffer = (wchar_t *)Src;
    DestinationString.MaximumLength = 170;
    if ( (int)RtlpGetUserLocaleName(&DestinationString, (__int64)String) < 0 )
    {
      return v17;
    }
    v22 = DestinationString.Buffer;
    v26 = DestinationString.Length >> 1;
    goto LABEL_34;
  }
  if ( pTblPtrs || RtlpLoadNlsData(v6, (__int64)String, v2, v3) )
  {
    if ( v5 == 2048 )
    {
      v5 = gSystemLocale;
    }
    LcidIndex = RtlpNlsGetLcidIndex(v5);
    if ( LcidIndex >= 0 )
    {
      _mm_lfence();
      v21 = *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 16) + 8LL * LcidIndex + 6);
      v22 = (wchar_t *)(*(_QWORD *)(pTblPtrs + 32) + 2LL + 2 * v21);
      if ( v22 )
      {
        v23 = (_WORD *)(*(_QWORD *)(pTblPtrs + 32) + 2LL + 2 * v21);
        v24 = 84LL;
        while ( *v23 )
        {
          ++v23;
          if ( !--v24 )
          {
            return v17;
          }
        }
        v26 = 84 - v24;
LABEL_34:
        inited = RtlpInitUnicodeStringUsingBuffer(0, v22, v26, v4);
LABEL_35:
        if ( inited >= 0 )
        {
          return 1;
        }
      }
    }
  }
  return v17;
}
