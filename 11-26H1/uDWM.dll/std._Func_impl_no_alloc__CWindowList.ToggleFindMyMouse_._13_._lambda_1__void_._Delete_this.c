/*
 * XREFs of std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_13_::_lambda_1__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _CWindowList::ToggleFindMyMouse_::_13_::_lambda_1_::__lambda_1_
 */

void __fastcall std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_13_::_lambda_1__void_::_Delete_this(
        CBaseObject **a1,
        char a2)
{
  CWindowList::ToggleFindMyMouse_::_13_::_lambda_1_::__lambda_1_(a1 + 1);
  if ( a2 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
}
