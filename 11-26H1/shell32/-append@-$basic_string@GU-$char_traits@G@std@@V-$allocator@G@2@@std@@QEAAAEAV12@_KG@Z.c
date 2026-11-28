/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1801C3F20
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1801C3EF4 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@Z @ 0x180240D08 (--$_Reallocate_grow_by@V_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@-$basic_string@GU-$char_t.c)
 */

__int64 __fastcall std::wstring::append(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  bool v5; // cf
  bool v6; // zf
  __int64 v7; // r10
  _QWORD *v8; // r9
  _WORD *v9; // rdi
  unsigned __int64 i; // rcx

  v3 = a1[2];
  if ( a2 > a1[3] - v3 )
    return std::wstring::_Reallocate_grow_by<_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_,unsigned __int64,unsigned short>(
             a1,
             a2,
             a1,
             a2);
  v5 = a1[3] < 7uLL;
  v6 = a1[3] == 7LL;
  v7 = v3 + a2;
  a1[2] = v3 + a2;
  if ( v5 || v6 )
    v8 = a1;
  else
    v8 = (_QWORD *)*a1;
  v9 = (_WORD *)v8 + v3;
  if ( a2 )
  {
    for ( i = a2; i; --i )
      *v9++ = 0;
  }
  *((_WORD *)v8 + v7) = 0;
  return (__int64)a1;
}
