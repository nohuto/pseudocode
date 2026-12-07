/*
 * XREFs of ??R_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@SA@QEAGQEBG_K2G@Z
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@Z
 * Callees:
 *     memcpy_0
 */

__int64 __fastcall _lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_::operator()(
        char *a1,
        const void *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  char *v8; // rdi
  __int64 i; // rcx
  __int64 result; // rax

  v4 = 2 * a3;
  memcpy_0(a1, a2, 2 * a3);
  v8 = &a1[v4];
  if ( a4 )
  {
    for ( i = a4; i; --i )
    {
      *(_WORD *)v8 = 0;
      v8 += 2;
    }
  }
  result = 0LL;
  *(_WORD *)&a1[2 * a3 + 2 * a4] = 0;
  return result;
}
