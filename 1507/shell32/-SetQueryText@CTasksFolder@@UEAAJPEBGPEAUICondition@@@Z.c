/*
 * XREFs of ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x18038DD70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802A2A8C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1802A2E24 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1805170DC (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180517234 (-IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 */

__int64 __fastcall CTasksFolder::SetQueryText(CTasksFolder *this, const unsigned __int16 *a2, struct ICondition *a3)
{
  char **v3; // r14
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h]

  v3 = (char **)((char *)this + 88);
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  v7 = -1LL;
  if ( !a3 )
    goto LABEL_13;
  if ( IsConjunctiveWordPrefixCondition(a3) )
    goto LABEL_13;
  if ( !IsDisjunctiveNormalFormWordPrefixCondition(a3) )
    goto LABEL_13;
  if ( (int)CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(a3, 0LL, (struct ICondition **)this + 10) < 0 )
    goto LABEL_13;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a2, v10, v14, v3);
  if ( (int)result < 0 )
  {
LABEL_13:
    result = CPL_MakeSearchTextTokens(a2, 1, v3);
    if ( (int)result < 0 )
    {
      do
        ++v7;
      while ( a2[v7] );
      return _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a2, v7, v14, v3);
    }
  }
  return result;
}
