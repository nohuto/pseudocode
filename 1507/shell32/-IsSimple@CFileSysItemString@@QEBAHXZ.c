/*
 * XREFs of ?IsSimple@CFileSysItemString@@QEBAHXZ @ 0x1803F7914
 * Callers:
 *     ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x1803FBD60 (-_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::IsSimple(CFileSysItemString *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 74);
  result = 0LL;
  if ( !v1 || !*(_WORD *)(v1 + 8) && !*(_WORD *)(v1 + 10) )
    return 1LL;
  return result;
}
