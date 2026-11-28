/*
 * XREFs of ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x180246270
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802485F4 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_AddCategory@CAppResolverCacheBuilder@@AEAAJAEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@IPEBG@Z @ 0x1805A3BF4 (-_AddCategory@CAppResolverCacheBuilder@@AEAAJAEAV-$CSimpleArray@U-$OFFSET@VCCacheCategory@@@@@AT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleArray<unsigned int>::Add(char **a1, _DWORD *a2)
{
  unsigned __int64 v2; // rdi
  int v6; // esi
  char *v7; // rax
  char *v8; // rcx
  char *v9; // r8

  v2 = *((int *)a1 + 2);
  if ( (int)v2 + 1 <= 0 )
    return 0LL;
  if ( (_DWORD)v2 == *((_DWORD *)a1 + 3) )
  {
    if ( (int)v2 > 0x3FFFFFFF || v2 > 0x1FFFFFFFFFFFFFFFLL )
      return 0LL;
    v6 = 1;
    if ( *((_DWORD *)a1 + 3) )
      v6 = 2 * v2;
    v7 = (char *)realloc(*a1, 4LL * v6);
    if ( !v7 )
      return 0LL;
    *((_DWORD *)a1 + 3) = v6;
    *a1 = v7;
  }
  v8 = *a1;
  *((_DWORD *)a1 + 2) = v2 + 1;
  v9 = &v8[4 * v2];
  if ( v9 )
    *(_DWORD *)v9 = *a2;
  return 1LL;
}
