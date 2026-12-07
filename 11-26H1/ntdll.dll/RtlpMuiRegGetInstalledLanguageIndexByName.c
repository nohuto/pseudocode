/*
 * XREFs of RtlpMuiRegGetInstalledLanguageIndexByName
 * Callers:
 *     _RtlpRemovePendingDeleteLanguages
 *     GetLCIDFromLangListNodeWithLICCheck
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlGetUserPreferredUILanguages
 *     RtlpAutoCompleteLanguageFallback
 *     RtlpCleanupRegistryKeys
 *     RtlpGetAlternateCodePage
 *     RtlpGetInstalledLanguageType
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     _wcsicmp
 *     RtlCultureNameToLCID
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegGetInstalledLanguageIndexByName(__int64 a1, wchar_t *a2, char a3, _WORD *a4)
{
  char v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r15
  int i; // ebx
  const wchar_t *v12; // rcx
  int j; // ecx
  __int64 v14; // rax
  __int16 v15; // r9
  unsigned int InstalledLanguageIndexByLangId; // ebx
  size_t v18; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-38h] BYREF
  DWORD Lcid; // [rsp+60h] [rbp+8h] BYREF

  Lcid = 0;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v8 = 0;
  if ( *a2 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(a1 + 24);
    if ( v9 )
    {
      for ( i = 0; i < *(unsigned __int16 *)(v9 + 6); ++i )
      {
        v12 = (const wchar_t *)(*(_QWORD *)(v9 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v9 + 16) + 2LL * i));
        if ( v12 == a2 || !wcsicmp(v12, a2) )
        {
          if ( i < 0 )
          {
            break;
          }
          goto LABEL_11;
        }
      }
    }
    LOWORD(i) = -1;
LABEL_11:
    if ( (i & 0x8000u) == 0 )
    {
      for ( j = 0; j < *(unsigned __int16 *)(v10 + 6); ++j )
      {
        v14 = *(_QWORD *)(v10 + 16);
        if ( *(_WORD *)(v14 + 28LL * j + 6) == (_WORD)i )
        {
          v15 = *(_WORD *)(v14 + 28LL * j);
          if ( (v15 & 0x1020) == 0x20 )
          {
            if ( a4 )
            {
              *a4 = j;
              return 0LL;
            }
          }
          else if ( (v15 & 0x1000) != 0 )
          {
            v8 = 1;
          }
        }
      }
    }
  }
  InstalledLanguageIndexByLangId = -1073741772;
  if ( a3 )
  {
    *(_DWORD *)(&String.MaximumLength + 1) = 0;
    String.Buffer = a2;
    v18 = 2 * wcslen(a2);
    if ( v18 >= 0xFFFE )
    {
      LOWORD(v18) = -4;
    }
    String.Length = v18;
    String.MaximumLength = v18 + 2;
    if ( RtlCultureNameToLCID(&String, &Lcid) && Lcid != 4096 )
    {
      InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, Lcid, 0, a4);
    }
  }
  if ( v8 && InstalledLanguageIndexByLangId == -1073741772 )
  {
    return (unsigned int)-1073741637;
  }
  return InstalledLanguageIndexByLangId;
}
