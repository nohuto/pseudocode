/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@Z
 */

char **__fastcall std::wstring::append(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  bool v5; // cf
  bool v6; // zf
  __int64 v7; // r10
  char *v8; // r9
  char *v9; // rdi
  unsigned __int64 i; // rcx

  v3 = *(_QWORD *)(a1 + 16);
  if ( a2 > *(_QWORD *)(a1 + 24) - v3 )
  {
    return std::wstring::_Reallocate_grow_by<_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_,unsigned __int64,unsigned short>(
             (char **)a1,
             a2,
             a1,
             a2);
  }
  v5 = *(_QWORD *)(a1 + 24) < 7uLL;
  v6 = *(_QWORD *)(a1 + 24) == 7LL;
  v7 = v3 + a2;
  *(_QWORD *)(a1 + 16) = v3 + a2;
  if ( v5 || v6 )
  {
    v8 = (char *)a1;
  }
  else
  {
    v8 = *(char **)a1;
  }
  v9 = &v8[2 * v3];
  if ( a2 )
  {
    for ( i = a2; i; --i )
    {
      *(_WORD *)v9 = 0;
      v9 += 2;
    }
  }
  *(_WORD *)&v8[2 * v7] = 0;
  return (char **)a1;
}
