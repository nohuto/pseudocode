/*
 * XREFs of ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 * Callers:
 *     ?_AllowCommand@CDefView@@AEAAHI@Z
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_AttributesFromSelection(CDefView *this, unsigned int a2)
{
  struct IShellItemArray *v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF

  CDefView::_ClearSelectionIfChangePending(this);
  v6 = 0;
  v5 = 0LL;
  if ( (int)CDefView::_GetSelection(this, 1, &v5) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItemArray *, __int64, _QWORD, unsigned int *))v5->lpVtbl->GetAttributes)(
      v5,
      3LL,
      a2,
      &v6);
    ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->Release)(v5);
  }
  return v6;
}
