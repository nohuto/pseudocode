/*
 * XREFs of ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x1400A5C0C
 * Callers:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000F504 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _RegValueToVariant(int a1, int a2, const unsigned __int8 *a3, struct tagPROPVARIANT *a4)
{
  int v4; // ebx
  unsigned int v5; // ecx
  __int64 result; // rax

  a4->vt = 0;
  if ( a2 )
  {
    if ( a1 != 4 )
    {
      v4 = -2147024809;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        2147942487LL,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        433,
        L"invalid type",
        &pPassword);
      v5 = -1073282985;
      goto LABEL_6;
    }
    a4->lVal = *(_DWORD *)a3;
    a4->vt = 19;
  }
  v5 = 0x40000000;
  v4 = 0;
LABEL_6:
  result = 0LL;
  if ( v4 )
    return v5;
  return result;
}
