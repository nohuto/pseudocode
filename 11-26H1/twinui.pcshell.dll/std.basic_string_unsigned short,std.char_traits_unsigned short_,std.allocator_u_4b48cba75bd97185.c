/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG2@Z
 *     memcpy_0
 *     memmove_0
 */

void **__fastcall std::wstring::insert(void **Src, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v6; // r8
  unsigned __int64 v8; // rcx
  char *v10; // rsi
  __int64 v11; // rdi

  v6 = (__int64)Src[2];
  v8 = (unsigned __int64)Src[3];
  if ( a4 > v8 - v6 )
  {
    return std::wstring::_Reallocate_grow_by<_lambda_156f8c05752017390d6185e99ef4c093_,unsigned __int64,unsigned short const *,unsigned __int64>(
             Src,
             a4,
             v6,
             a4,
             a3,
             a4);
  }
  v10 = (char *)Src;
  Src[2] = (void *)(v6 + a4);
  if ( v8 > 7 )
  {
    v10 = (char *)*Src;
  }
  if ( &a3[2 * a4] <= v10 || a3 > &v10[2 * v6] )
  {
    v11 = a4;
  }
  else if ( v10 > a3 )
  {
    v11 = (v10 - a3) >> 1;
  }
  else
  {
    v11 = 0LL;
  }
  memmove_0(&v10[2 * a4], v10, 2 * v6 + 2);
  memcpy_0(v10, a3, 2 * v11);
  memcpy_0(&v10[2 * v11], &a3[2 * v11 + 2 * a4], 2 * (a4 - v11));
  return Src;
}
