/*
 * XREFs of ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180347598
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1801AA6B0 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x18021A278 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180344F70 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180349D40 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180349EAC (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180498A34 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B7750 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_BrowseToIDList(IUnknown **this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  int v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[80], &IID_IShellBrowser, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOut) < 0 )
    return (unsigned int)CDefView::NavigateToIDList((CDefView *)(this + 6), a2);
  v6 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 88LL))(
         ppvOut,
         a2,
         a3 | 1u);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v6 < 0 )
    return (unsigned int)CDefView::NavigateToIDList((CDefView *)(this + 6), a2);
  return (unsigned int)v6;
}
