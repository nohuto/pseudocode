/*
 * XREFs of ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x18033FF80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18029A978 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x1803474CC (-_ArrangeModeToVAM@@YA-AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180349EAC (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnCommit(__int64 a1, __int64 a2, const struct _tagpropertykey *a3, unsigned int a4)
{
  __int64 v4; // rbp
  __int64 v6; // rcx
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  __int128 v14; // [rsp+38h] [rbp-40h] BYREF
  int v15; // [rsp+48h] [rbp-30h]

  v4 = a1 - 264;
  v15 = 0;
  v13 = 0LL;
  v6 = *(_QWORD *)(a1 + 784);
  v14 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, &v14, &v13) < 0 )
  {
    v9 = 0;
    if ( a4 )
    {
      v10 = _ArrangeModeToVAM(a4);
      CDefView::_ArrangeByMode(v4, v11, a3, v10);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD))(**(_QWORD **)(a1 + 784) + 96LL))(
           *(_QWORD *)(a1 + 784),
           &PKEY_Null,
           0LL);
    if ( v9 >= 0 )
      v9 = CDefView::_NavigateToColumnFilter(v4, a3, v13, a4);
    SafeRelease<IUpdatableItemSet>(&v13);
  }
  return (unsigned int)v9;
}
