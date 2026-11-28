/*
 * XREFs of ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18029A978
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x18029A840 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x18033FF80 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?Rearrange@CDefView@@UEAAJ_J@Z @ 0x180341E00 (-Rearrange@CDefView@@UEAAJ_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180349EAC (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18003EDC0 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180091FC8 (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x18033C458 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180347410 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x180347F30 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x180348E0C (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x18034BF74 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     IsStackableProperty @ 0x180541924 (IsStackableProperty.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ArrangeByMode(__int64 a1, __int64 a2, const struct _tagpropertykey *a3, int a4)
{
  unsigned int v7; // r8d
  int ArrangeMode; // r12d
  int v9; // r14d
  BOOL v10; // r15d
  int v11; // ebx
  int v12; // r8d
  bool v13; // zf
  const struct _tagpropertykey *v14; // rdx
  __int64 v15; // rcx
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-A9h]
  unsigned int v20; // [rsp+30h] [rbp-99h] BYREF
  int v21; // [rsp+34h] [rbp-95h] BYREF
  struct ISortColumnArray *v22; // [rsp+38h] [rbp-91h] BYREF
  struct _tagpropertykey v23; // [rsp+40h] [rbp-89h] BYREF
  __int128 v24; // [rsp+58h] [rbp-71h] BYREF
  int v25; // [rsp+68h] [rbp-61h]
  struct _tagpropertykey v26; // [rsp+70h] [rbp-59h] BYREF
  struct SORTCOLUMN v27; // [rsp+90h] [rbp-39h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)a1);
  v9 = 1;
  if ( a4 == 1 && !(unsigned int)CDefView::_CanGroupBy((CDefView *)a1, a3)
    || a4 == 2 && !(unsigned int)IsStackableProperty(a3) )
  {
    a4 = 0;
  }
  v22 = 0LL;
  memset(&v26, 0, sizeof(v26));
  memset(&v23, 0, sizeof(v23));
  v10 = 1;
  if ( a4 )
  {
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_32;
      v26 = *a3;
      v12 = 0;
      v13 = ArrangeMode == 2;
      v14 = (const struct _tagpropertykey *)&PKEY_DefaultGroupOrder;
      goto LABEL_29;
    }
    v15 = *(_QWORD *)(a1 + 1296);
    if ( v15 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 376LL))(v15, 0LL);
    v23 = *a3;
    v20 = 0;
    CDefView::_GetCurrentSortColumnArray((CDefView *)a1, &v27, v7, &v20);
    v21 = 0;
    v24 = 0LL;
    v25 = 0;
    if ( ArrangeMode == 1
      && (*(int (__fastcall **)(_QWORD, __int128 *, int *))(**(_QWORD **)(a1 + 1384) + 24LL))(
           *(_QWORD *)(a1 + 1384),
           &v24,
           &v21) >= 0
      && operator==((__int64)a3, (__int64)&v24) )
    {
      v10 = v21 == 0;
    }
    else
    {
      if ( v20 && operator==((__int64)&v27, (__int64)a3) )
      {
        v10 = 0;
        v16 = v27.direction == 1;
      }
      else
      {
        v10 = 0;
        v16 = (unsigned int)GetDefaultSortDirection(&v23) == 1;
      }
      LOBYTE(v10) = v16;
      if ( ArrangeMode != 1 )
        goto LABEL_22;
    }
    if ( operator==((__int64)a3, (__int64)&v24) )
    {
LABEL_23:
      CDefView::_UpdateSortColumnArray((CDefView *)a1, a3, v9, &v27, v19, &v20);
      v17 = CreateSortColumnArray(0LL, &v27, v20, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v22);
      goto LABEL_30;
    }
LABEL_22:
    v9 = 0;
    goto LABEL_23;
  }
  if ( ArrangeMode == 1 )
  {
    CDefView::_DoColumnClicked((CDefView *)a1, a3);
    goto LABEL_32;
  }
  v18 = *(_QWORD *)(a1 + 1296);
  if ( v18 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 376LL))(v18, 0LL);
  v12 = 0;
  v13 = ArrangeMode == 0;
  v14 = a3;
LABEL_29:
  LOBYTE(v12) = v13;
  v17 = CDefView::_CreateSortColumnArray((CDefView *)a1, v14, v12, &v22);
LABEL_30:
  if ( v17 >= 0 )
    CDefView::_ApplyArrangeBy((CDefView *)a1, v22, &v23, v10, &v26);
LABEL_32:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
}
