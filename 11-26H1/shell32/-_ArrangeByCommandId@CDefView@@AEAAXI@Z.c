/*
 * XREFs of ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x180183900
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x18029A840 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_ArrangeByCommandId(CDefView *this, int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  int v5; // eax
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]

  v2 = a2 - 31492;
  v7 = 0;
  v4 = *((_QWORD *)this + 173);
  v5 = 31492;
  v6 = 0LL;
  if ( (unsigned int)(a2 - 31492) > 0xFB )
    v5 = 30211;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v4 + 208LL))(
         v4,
         1LL,
         (unsigned int)(a2 - v5),
         &v6) >= 0 )
    CDefView::ArrangeByColumn((char *)this + 416, v2 > 0xFB, &v6);
}
