/*
 * XREFs of ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x180209F60
 * Callers:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x180209B74 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1802099B4 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _RegValueToVariant(int a1, int a2, const unsigned __int8 *a3, struct tagPROPVARIANT *a4)
{
  __int64 result; // rax

  result = 0LL;
  a4->vt = 0;
  if ( a2 )
  {
    if ( a1 == 4 )
    {
      a4->vt = 19;
      a4->lVal = *(_DWORD *)a3;
    }
    else
    {
      DbgPrintfW(
        1u,
        (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
        2147942487LL,
        L"ds\\security\\eas\\policyengine\\common.cpp",
        433,
        L"invalid type",
        &pszDefault);
      return 3221684311LL;
    }
  }
  return result;
}
