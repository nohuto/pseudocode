/*
 * XREFs of wistd::__function::__func__lambda_a195312292a7dce4c8a17a216168aa93__void___cdecl(void)_::_scalar_deleting_destructor_ @ 0x1802D8690
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_a195312292a7dce4c8a17a216168aa93__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
