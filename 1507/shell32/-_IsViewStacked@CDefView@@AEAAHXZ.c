/*
 * XREFs of ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x1800872F4
 * Callers:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180085118 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18012FBA0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x180273AD0 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?IsViewStacked@CDefView@@UEAAHXZ @ 0x180278350 (-IsViewStacked@CDefView@@UEAAHXZ.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x18027C030 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180280978 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180285E0C (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_IsViewStacked(CDefView *this)
{
  unsigned int v1; // edx
  __int64 v2; // rax

  v1 = 0;
  if ( *((_DWORD *)this + 236) )
    return 1;
  v2 = *(_QWORD *)&PKEY_Null.fmtid.Data1 - *((_QWORD *)this + 116);
  if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == *((_QWORD *)this + 116) )
    v2 = *(_QWORD *)PKEY_Null.fmtid.Data4 - *((_QWORD *)this + 117);
  if ( v2 )
    return 1;
  return v1;
}
