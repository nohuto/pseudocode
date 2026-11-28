/*
 * XREFs of ?GetArrangeParam@CDefView@@UEAAJPEA_J@Z @ 0x180338380
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18003EC50 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetArrangeParam(CDefView *this, __int64 *a2)
{
  int SortColumn; // ecx
  __int64 v5; // rcx
  unsigned int v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]

  *a2 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  SortColumn = CDefView::OnGetSortColumn((__int64)this + 320, 0, (__int64)&v8);
  if ( SortColumn >= 0 )
  {
    v5 = *((_QWORD *)this + 170);
    v7 = 0;
    SortColumn = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, unsigned int *))(*(_QWORD *)v5 + 216LL))(
                   v5,
                   2LL,
                   &v8,
                   &v7);
    if ( SortColumn >= 0 )
      *a2 = v7;
  }
  return (unsigned int)SortColumn;
}
