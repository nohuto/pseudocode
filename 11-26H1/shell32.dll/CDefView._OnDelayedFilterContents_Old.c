/*
 * XREFs of ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z
 * Callers:
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 */

void __fastcall CDefView::_OnDelayedFilterContents_Old(CDefView *this, int a2)
{
  struct ICondition *v3; // rdx
  struct ICondition *v4; // r8
  int v5; // r8d

  if ( !*((_QWORD *)this + 123) && (!*((_DWORD *)this + 240) || a2) )
  {
    KillTimer(*((HWND *)this + 90), 5uLL);
    v3 = (struct ICondition *)&pszStart;
    v4 = (struct ICondition *)&pszStart;
    if ( *((_QWORD *)this + 150) )
    {
      v4 = (struct ICondition *)*((_QWORD *)this + 150);
    }
    if ( *((_QWORD *)this + 149) )
    {
      v3 = (struct ICondition *)*((_QWORD *)this + 149);
    }
    CDefView::_SetTextFilter(this, v3, v4, 0);
    v5 = *((_DWORD *)this + 242);
    if ( v5 )
    {
      CDefView::_FilterItems((unsigned __int64)this, *((_DWORD *)this + 238), v5);
      *((_DWORD *)this + 242) = 0;
      *((_DWORD *)this + 238) = 0;
      *((_DWORD *)this + 303) = 0;
    }
  }
}
