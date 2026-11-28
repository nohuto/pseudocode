/*
 * XREFs of _Concurrency::task_bool_::_ThenImpl_bool_std::function_long___cdecl(bool)____::_1_::dtor$0 @ 0x1803C2025
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1800C1D98 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::task_bool_::_ThenImpl_bool_std::function_long___cdecl_bool_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(_QWORD *)(a2 + 120));
  }
  return result;
}
