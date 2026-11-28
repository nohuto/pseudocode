/*
 * XREFs of ?OnSetFocus@CDefView@@UEAAJXZ @ 0x180340BC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnSetFocus(CDefView *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 73);
  if ( v1 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 18LL, 0LL);
  return 0LL;
}
