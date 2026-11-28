/*
 * XREFs of _split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)__::_1_::catch$2 @ 0x1805D5F9F
 * Callers:
 *     <none>
 * Callees:
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1803E1D9C (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

__int64 __fastcall split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short______::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax

  v2 = *(_QWORD *)(a2 + 40);
  *(_WORD *)(v2 + 8) = -1;
  v3 = std::current_exception((_QWORD *)(v2 + 128));
  __ExceptionPtrAssign((void *)(v2 - 24), v3);
  __ExceptionPtrDestroy((void *)(v2 + 128));
  return 0LL;
}
