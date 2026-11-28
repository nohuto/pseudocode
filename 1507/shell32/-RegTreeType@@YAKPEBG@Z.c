/*
 * XREFs of ?RegTreeType@@YAKPEBG@Z @ 0x1802F93C8
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x1802FABC8 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegTreeType(LPCWSTR lpString1)
{
  LPCWSTR *v2; // rdi
  int v3; // ebx

  v2 = (LPCWSTR *)&off_1806950C0;
  v3 = 0;
  while ( lstrcmpiW(lpString1, *v2) )
  {
    ++v3;
    v2 += 2;
    if ( (unsigned __int64)v3 >= 3 )
      return 3LL;
  }
  return *((unsigned int *)&unk_1806950B8 + 4 * v3);
}
