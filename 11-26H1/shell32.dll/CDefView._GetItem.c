/*
 * XREFs of ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z
 * Callers:
 *     ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?SelectItem@CDefView@@UEAAJHK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetItem(CDefView *this, __int64 a2, struct IItem **a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *((_QWORD *)this + 162);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64, struct IItem **))(*(_QWORD *)v3 + 264LL))(v3, a2, a3);
  }
  result = 2147500037LL;
  *a3 = 0LL;
  return result;
}
