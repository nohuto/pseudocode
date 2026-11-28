/*
 * XREFs of _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const____::_Insert_n_::_1_::catch$0 @ 0x1802108A5
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x180165AEC (-_Destroy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 */

void __fastcall __noreturn std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const____::_Insert_n_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  int v2; // esi
  __int64 v3; // rbx
  _QWORD *v4; // rdi

  v2 = *(_DWORD *)(a2 + 48);
  v3 = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD **)(a2 + 64);
  if ( v2 > 1 )
    std::vector<std::wstring const>::_Destroy(a1, *(_QWORD **)(a2 + 64), &v4[4 * v3]);
  if ( v2 > 0 )
    std::vector<std::wstring const>::_Destroy(a1, &v4[4 * v3], &v4[4 * v3 + 4]);
  operator delete(v4);
  throw;
}
