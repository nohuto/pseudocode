/*
 * XREFs of ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x1801AC144
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180173930 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x1801AC120 (-OnColumnsChanged@CDefView@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall CDefView::_OnColumnsChanged(__int64 a1, int a2)
{
  UINT DoubleClickTime; // eax

  if ( *(_DWORD *)(a1 + 992) )
    return CDefView::_OnDelayedColumnsChanged(a1, a2);
  *(_DWORD *)(a1 + 1400) |= a2;
  DoubleClickTime = GetDoubleClickTime();
  return SetTimer(*(HWND *)(a1 + 720), 6uLL, DoubleClickTime >> 1, 0LL);
}
