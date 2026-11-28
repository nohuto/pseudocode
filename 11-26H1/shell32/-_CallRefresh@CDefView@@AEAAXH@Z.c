/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1801C5C70
 * Callers:
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x18034AB1C (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_CallRefresh(CDefView *this, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx

  v2 = a2;
  if ( a2 )
    IUnknown_Exec(*((_QWORD *)this + 78), 0LL, 22LL, 0LL, 0LL, 0LL);
  v4 = *((_QWORD *)this + 116);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 17LL, v2);
}
