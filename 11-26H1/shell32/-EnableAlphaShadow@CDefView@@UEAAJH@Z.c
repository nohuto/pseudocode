/*
 * XREFs of ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x1801CF180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::EnableAlphaShadow(CDefView *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 114);
  if ( !v1 )
    return 2147500037LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return 0LL;
}
