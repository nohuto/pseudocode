/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_@@_K2PEBG2@Z @ 0x1804F04CC
 * Callers:
 *     ??$_Replace@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_K_KQEBG0@Z @ 0x1804F0618 (--$_Replace@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@_K_KQEBG0@.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x1801B3654 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180239610 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *Srca,
        __int64 a7)
{
  __int64 v7; // rbx
  __int64 v10; // r14
  unsigned __int64 v11; // rbp
  _QWORD *v12; // rax
  size_t v13; // r8
  _QWORD *v14; // rsi
  __int64 v15; // rbx
  char *v16; // r14
  __int64 v17; // r13
  size_t v18; // r12
  char *v19; // r15
  size_t v20; // rbp
  _QWORD *v21; // rbx
  unsigned __int64 v23; // [rsp+70h] [rbp+8h]

  v7 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v7 < a2 )
    std::_Xlen_string();
  v10 = v7 + a2;
  v11 = std::wstring::_Calculate_growth((__int64)Src, v7 + a2);
  if ( v11 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v23 = Src[3];
  v12 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v11 + 2);
  v13 = 2 * a4;
  v14 = v12;
  Src[2] = v10;
  v15 = v7 - a4 - a5;
  Src[3] = v11;
  v16 = (char *)v12 + 2 * a4;
  v17 = a4 + a5;
  v18 = 2 * v15 + 2;
  v19 = (char *)v12 + 2 * a4 + 2 * a7;
  v20 = 2 * a7;
  if ( v23 <= 7 )
  {
    memcpy_0(v12, Src, v13);
    memcpy_0(v16, Srca, v20);
    memcpy_0(v19, (char *)Src + 2 * v17, 2 * v15 + 2);
  }
  else
  {
    v21 = (_QWORD *)*Src;
    memcpy_0(v12, (const void *)*Src, v13);
    memcpy_0(v16, Srca, v20);
    memcpy_0(v19, (char *)v21 + 2 * v17, v18);
    std::_Deallocate<16>(v21, (const struct std::nothrow_t *)(2 * v23 + 2));
  }
  *Src = v14;
  return Src;
}
