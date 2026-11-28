/*
 * XREFs of _Concurrency::task_unsigned_char_::_ThenImpl_void_std::function_void___cdecl(void)____::_1_::dtor$0 @ 0x1803C1FBC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1800C1D98 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::task_unsigned_char_::_ThenImpl_void_std::function_void___cdecl_void_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(_QWORD *)(a2 + 168));
  }
  return result;
}
