/*
 * XREFs of ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18003EE54
 * Callers:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18003EDC0 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?IsViewStacked@CDefView@@UEAAHXZ @ 0x18003EE00 (-IsViewStacked@CDefView@@UEAAHXZ.c)
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x18003EE20 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180173930 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180344F70 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180349EAC (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_IsViewStacked(CDefView *this)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 260) )
    return 1LL;
  result = *(_QWORD *)&PKEY_Null.fmtid.Data1 - *((_QWORD *)this + 128);
  if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == *((_QWORD *)this + 128) )
    result = *(_QWORD *)PKEY_Null.fmtid.Data4 - *((_QWORD *)this + 129);
  if ( result )
    return 1LL;
  return result;
}
