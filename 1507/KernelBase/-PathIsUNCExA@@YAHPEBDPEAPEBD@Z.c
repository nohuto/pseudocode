/*
 * XREFs of ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800ABE10
 * Callers:
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800ABA7C (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800ABC6C (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathIsUNCServerA @ 0x1800AC510 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800AC560 (PathIsUNCServerShareA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsUNCExA(const char *a1, const char **a2)
{
  __int64 result; // rax
  const char *v3; // rcx

  result = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( *a1 == 92 && a1[1] == 92 )
  {
    v3 = a1 + 2;
    if ( *v3 != 63 )
    {
      result = 1LL;
      if ( a2 )
        *a2 = v3;
    }
  }
  return result;
}
