/*
 * XREFs of ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x18034A0D4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1801F4E90 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x18033FE10 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x180340240 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x180348A1C (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 */

void __fastcall CDefView::_OnDelayedFilterContents_Old(CDefView *this, int a2)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // r8
  unsigned int v5; // r8d

  if ( !*((_QWORD *)this + 123) && (!*((_DWORD *)this + 240) || a2) )
  {
    KillTimer(*((HWND *)this + 90), 5uLL);
    v3 = &pszStart;
    v4 = &pszStart;
    if ( *((_QWORD *)this + 150) )
      v4 = (const WCHAR *)*((_QWORD *)this + 150);
    if ( *((_QWORD *)this + 149) )
      v3 = (const WCHAR *)*((_QWORD *)this + 149);
    CDefView::_SetTextFilter(this, v3, v4, 0LL);
    v5 = *((_DWORD *)this + 242);
    if ( v5 )
    {
      CDefView::_FilterItems((__int64)this, *((_DWORD *)this + 238), v5);
      *((_DWORD *)this + 242) = 0;
      *((_DWORD *)this + 238) = 0;
      *((_DWORD *)this + 303) = 0;
    }
  }
}
