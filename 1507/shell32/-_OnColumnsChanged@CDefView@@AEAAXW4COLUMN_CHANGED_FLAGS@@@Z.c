/*
 * XREFs of ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x1800855A8
 * Callers:
 *     ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x180087360 (-OnColumnsChanged@CDefView@@UEAAJXZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18012FBA0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall CDefView::_OnColumnsChanged(__int64 a1, __int64 a2)
{
  UINT DoubleClickTime; // eax

  if ( *(_DWORD *)(a1 + 896) )
    return CDefView::_OnDelayedColumnsChanged(a1, a2);
  *(_DWORD *)(a1 + 1312) |= a2;
  DoubleClickTime = GetDoubleClickTime();
  return SetTimer(*(HWND *)(a1 + 624), 6uLL, DoubleClickTime >> 1, 0LL);
}
