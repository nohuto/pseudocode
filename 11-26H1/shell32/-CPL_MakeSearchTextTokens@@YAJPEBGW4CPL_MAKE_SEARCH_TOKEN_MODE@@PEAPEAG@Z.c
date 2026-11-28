/*
 * XREFs of ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180371D3C
 * Callers:
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1803721A8 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803A56CC (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x180400AB0 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180482BD8 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1804A5DAC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1803725FC (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x180372898 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?IsLocaleCJK@@YA_NK@Z @ 0x18037311C (-IsLocaleCJK@@YA_NK@Z.c)
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x180373144 (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPL_MakeSearchTextTokens(const unsigned __int16 *a1, int a2, LPVOID *a3)
{
  int NonSpacedOverrideLocaleScripts; // edi
  __int64 v7; // r15
  __int64 v8; // rax
  unsigned __int16 ThreadLocale; // ax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  void *v13; // rcx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  LPVOID v18; // rbx
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-8h] BYREF
  int v22; // [rsp+3Ch] [rbp-4h] BYREF

  *a3 = 0LL;
  NonSpacedOverrideLocaleScripts = -2147467259;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a1[v8] );
  if ( v8 )
  {
    v21 = 0;
    v22 = 0;
    ThreadLocale = GetThreadLocale();
    NonSpacedOverrideLocaleScripts = CScriptAutoDetection::GetNonSpacedOverrideLocaleScripts(
                                       (CScriptAutoDetection *)&g_scriptAutoDetection,
                                       a1,
                                       ThreadLocale | 0x400u,
                                       &v21,
                                       (enum AMBIGUOUS_CJK_TEXT *)&pv,
                                       (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&v22);
    if ( NonSpacedOverrideLocaleScripts >= 0 )
    {
      v12 = v21;
      if ( v21 == 1042 )
      {
        if ( (v22 & 2) != 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          NonSpacedOverrideLocaleScripts = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                                             (CKoreanDecomposition *)&g_koreanDecomposition,
                                             a1,
                                             (unsigned __int16 **)&pv);
          if ( NonSpacedOverrideLocaleScripts < 0 )
          {
            v13 = pv;
          }
          else
          {
            v13 = 0LL;
            *a3 = pv;
          }
LABEL_22:
          CoTaskMemFree(v13);
          return (unsigned int)NonSpacedOverrideLocaleScripts;
        }
        return (unsigned int)_AllocString<CTCoAllocPolicy>(v11, v10, a1, a3);
      }
      else
      {
        if ( IsLocaleCJK(v21)
          || (v14 = v12 & 0x3FF, (unsigned __int16)(v14 - 30) <= 0x37u)
          && (v15 = 0xE8000000000001LL, _bittest64(&v15, (unsigned int)(v14 - 30)))
          || (_WORD)v14 == 120 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          NonSpacedOverrideLocaleScripts = MakeSearchTokenString(v12, a1, a2 != 0, &pv);
          v18 = pv;
          if ( NonSpacedOverrideLocaleScripts >= 0 )
          {
            do
              ++v7;
            while ( *((_WORD *)pv + v7) );
            if ( v7 )
            {
              v18 = 0LL;
              *a3 = pv;
            }
            else
            {
              NonSpacedOverrideLocaleScripts = _AllocString<CTCoAllocPolicy>(v17, v16, a1, a3);
            }
          }
          v13 = v18;
          goto LABEL_22;
        }
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)NonSpacedOverrideLocaleScripts;
}
