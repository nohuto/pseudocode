/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_9e0d329269fddecfcd2fa1c2b52fdfa4_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9e0d329269fddecfcd2fa1c2b52fdfa4_@@G@Z @ 0x1802FD048
 * Callers:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18030B7C0 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x1801B3654 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180239610 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_9e0d329269fddecfcd2fa1c2b52fdfa4_,unsigned short>(
        _QWORD *Src,
        __int64 a2,
        __int64 a3,
        __int16 a4)
{
  __int64 v4; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r12
  _QWORD *v10; // rax
  size_t v11; // r14
  _QWORD *v12; // rsi
  _QWORD *v13; // rbx

  v4 = Src[2];
  if ( v4 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v7 = v4 + 1;
  v8 = std::wstring::_Calculate_growth((__int64)Src, v4 + 1);
  if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v9 = Src[3];
  v10 = std::_Allocate<16,std::_Default_allocate_traits>(2 * (v8 + 1));
  v11 = 2 * v4;
  Src[2] = v7;
  Src[3] = v8;
  v12 = v10;
  if ( v9 <= 7 )
  {
    memcpy_0(v10, Src, v11);
    *(_WORD *)((char *)v12 + v11) = a4;
    *(_WORD *)((char *)v12 + v11 + 2) = 0;
  }
  else
  {
    v13 = (_QWORD *)*Src;
    memcpy_0(v10, (const void *)*Src, v11);
    *(_WORD *)((char *)v12 + v11) = a4;
    *(_WORD *)((char *)v12 + v11 + 2) = 0;
    std::_Deallocate<16>(v13, (const struct std::nothrow_t *)(2 * v9 + 2));
  }
  *Src = v12;
  return Src;
}
