/*
 * XREFs of ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 * Callees:
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetResultShape(CDefView *this, struct IResultShape **a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, struct IResultShape **); // rcx

  *a2 = 0LL;
  if ( !CDefView::_IsCollectionProvider(this) )
  {
    return (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 173) + 264LL))(
             *((_QWORD *)this + 173),
             &GUID_6bc63938_8254_4965_9680_565933185060,
             a2);
  }
  result = 2147500037LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IResultShape **))*((_QWORD *)this + 191);
  if ( v5 )
  {
    return (**v5)(v5, &GUID_6bc63938_8254_4965_9680_565933185060, a2);
  }
  return result;
}
