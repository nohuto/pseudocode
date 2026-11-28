/*
 * XREFs of ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x18029A840
 * Callers:
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x180183900 (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 * Callees:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18003EDC0 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18003F160 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18029A978 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x180348E0C (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::ArrangeByColumn(CDefView *a1, int a2, __int64 a3)
{
  unsigned int v6; // r14d
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  unsigned int v9; // r8d
  unsigned int v11; // [rsp+20h] [rbp-49h] BYREF
  int v12; // [rsp+24h] [rbp-45h] BYREF
  __int128 v13; // [rsp+28h] [rbp-41h] BYREF
  int v14; // [rsp+38h] [rbp-31h]
  struct SORTCOLUMN v15; // [rsp+40h] [rbp-29h] BYREF

  v6 = 0;
  if ( (unsigned int)CDefView::CanGroupView(a1)
    && a2 == 1
    && (v6 = 1, (unsigned int)CDefView::_GetArrangeMode((CDefView *)((char *)a1 - 416)) == 1)
    && (v8 = (_QWORD *)*((_QWORD *)a1 + 121),
        v12 = 0,
        v14 = 0,
        v13 = 0LL,
        (*(int (__fastcall **)(_QWORD *, __int128 *, int *))(*v8 + 24LL))(v8, &v13, &v12) >= 0)
    && (v11 = 0, CDefView::_GetCurrentSortColumnArray((CDefView *)((char *)a1 - 416), &v15, v9, &v11), v11)
    && !operator==((__int64)&v15, (__int64)&v13)
    && operator==(a3, (__int64)&v13) )
  {
    return (*(__int64 (__fastcall **)(_QWORD *, __int128 *, bool))(**((_QWORD **)a1 + 121) + 32LL))(
             *((_QWORD **)a1 + 121),
             &v13,
             v12 == 0);
  }
  else
  {
    return CDefView::_ArrangeByMode((char *)a1 - 416, v7, a3, v6);
  }
}
