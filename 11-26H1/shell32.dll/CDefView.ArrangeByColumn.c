/*
 * XREFs of ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::ArrangeByColumn(CDefView *a1, int a2, const struct _tagpropertykey *a3)
{
  int v6; // r14d
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // [rsp+20h] [rbp-49h] BYREF
  int v11; // [rsp+24h] [rbp-45h] BYREF
  __int128 v12; // [rsp+28h] [rbp-41h] BYREF
  int v13; // [rsp+38h] [rbp-31h]
  struct SORTCOLUMN v14; // [rsp+40h] [rbp-29h] BYREF

  v6 = 0;
  if ( (unsigned int)CDefView::CanGroupView(a1)
    && a2 == 1
    && (v6 = 1, (unsigned int)CDefView::_GetArrangeMode((CDefView *)((char *)a1 - 416)) == 1)
    && (v8 = (_QWORD *)*((_QWORD *)a1 + 121),
        v11 = 0,
        v13 = 0,
        v12 = 0LL,
        (*(int (__fastcall **)(_QWORD *, __int128 *, int *))(*v8 + 24LL))(v8, &v12, &v11) >= 0)
    && (v10 = 0, CDefView::_GetCurrentSortColumnArray((CDefView *)((char *)a1 - 416), &v14, v9, &v10), v10)
    && !operator==((__int64)&v14, (__int64)&v12)
    && operator==((__int64)a3, (__int64)&v12) )
  {
    (*(void (__fastcall **)(_QWORD *, __int128 *, bool))(**((_QWORD **)a1 + 121) + 32LL))(
      *((_QWORD **)a1 + 121),
      &v12,
      v11 == 0);
  }
  else
  {
    CDefView::_ArrangeByMode((__int64)a1 - 416, v7, a3, v6);
  }
}
