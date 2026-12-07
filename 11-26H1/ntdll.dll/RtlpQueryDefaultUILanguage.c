/*
 * XREFs of RtlpQueryDefaultUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     GetLCIDFromLangListNode
 *     InitializeTEBUserLangList
 *     RtlpCreateProcessRegistryInfo
 *     RtlpGetSystemDefaultUILanguage
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpSetProcUserMachineLangList
 */

__int64 __fastcall RtlpQueryDefaultUILanguage(_WORD *DefaultUILanguageId, char a2)
{
  unsigned __int16 *LanguageList; // rdi
  DWORD *v3; // rbx
  int v6; // eax
  ULONG v7; // edx
  int v8; // eax
  int v9; // ecx
  bool v10; // sf
  int LCIDFromLangListNode; // ebp
  DWORD *v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 *v14; // [rsp+60h] [rbp+18h] BYREF

  LanguageList = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( DefaultUILanguageId )
  {
    *DefaultUILanguageId = 0;
    v6 = RtlpCreateProcessRegistryInfo(&v13);
    v3 = v13;
    if ( v6 >= 0 && (int)InitializeTEBUserLangList(a2, (__int64)v13) >= 0 )
    {
      if ( NtCurrentTeb()->UserPrefLanguages )
      {
        LanguageList = *(unsigned __int16 **)NtCurrentTeb()->UserPrefLanguages;
        v14 = LanguageList;
        if ( LanguageList )
        {
          if ( LanguageList[2] )
          {
            LCIDFromLangListNode = GetLCIDFromLangListNode(
                                     v3,
                                     *((unsigned __int16 **)LanguageList + 3),
                                     DefaultUILanguageId);
            if ( LCIDFromLangListNode >= 0 )
            {
              LanguageList = 0LL;
              goto LABEL_25;
            }
          }
          LanguageList = 0LL;
          v14 = 0LL;
        }
      }
      LOBYTE(v13) = 0;
      if ( v3 )
      {
        if ( a2 )
        {
          v8 = RtlpMuiRegLoadPreferredUILanguages((__int64)v3, v7, 0, 3 - (unsigned int)(a2 != 0), &v13, &v14);
          LanguageList = v14;
          v9 = v8;
          if ( v14 )
          {
            v10 = v8 < 0;
            if ( !v8 )
            {
LABEL_21:
              if ( !v10 )
              {
                if ( LanguageList )
                {
                  if ( LanguageList[2] )
                  {
                    LCIDFromLangListNode = GetLCIDFromLangListNode(
                                             v3,
                                             *((unsigned __int16 **)LanguageList + 3),
                                             DefaultUILanguageId);
                    if ( LCIDFromLangListNode >= 0 )
                    {
                      goto LABEL_25;
                    }
                  }
                }
              }
              goto LABEL_28;
            }
            if ( v8 != -1073741801 && (_BYTE)v13 )
            {
              v9 = 0;
            }
          }
          else
          {
            LanguageList = RtlpMuiRegCreateLanguageList(1, 1, (__int64)v3);
            v9 = 0;
            if ( !LanguageList )
            {
              v9 = -1073741801;
            }
          }
        }
        else
        {
          v9 = RtlpSetProcUserMachineLangList((__int64)v3, 0);
          if ( v9 >= 0 )
          {
            LanguageList = (unsigned __int16 *)*((_QWORD *)v3 + 7);
          }
        }
        v10 = v9 < 0;
        goto LABEL_21;
      }
    }
  }
LABEL_28:
  LCIDFromLangListNode = RtlpGetSystemDefaultUILanguage((LANGID)DefaultUILanguageId, v3);
  if ( LCIDFromLangListNode < 0 )
  {
    *DefaultUILanguageId = 0;
  }
LABEL_25:
  if ( LanguageList )
  {
    RtlpMuiRegFreeLanguageList(LanguageList);
  }
  return (unsigned int)LCIDFromLangListNode;
}
