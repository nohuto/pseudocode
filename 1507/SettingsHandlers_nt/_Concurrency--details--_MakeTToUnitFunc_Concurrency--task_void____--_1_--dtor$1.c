/*
 * XREFs of _Concurrency::details::_MakeTToUnitFunc_Concurrency::task_void____::_1_::dtor$1 @ 0x1800FCC43
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x1800FE490 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

__int64 __fastcall Concurrency::details::_MakeTToUnitFunc_Concurrency::task_void____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
