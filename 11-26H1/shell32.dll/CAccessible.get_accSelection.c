/*
 * XREFs of ?get_accSelection@CAccessible@@UEAAJPEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessible::get_accSelection(CAccessible *this, struct tagVARIANT *a2)
{
  __int64 v3; // rcx

  if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 1 )
  {
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
    {
      return (*(__int64 (__fastcall **)(__int64, struct tagVARIANT *))(*(_QWORD *)v3 + 152LL))(v3, a2);
    }
  }
  else if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 )
  {
    return CAccessible::get_accFocus(this, a2);
  }
  return 2147614723LL;
}
