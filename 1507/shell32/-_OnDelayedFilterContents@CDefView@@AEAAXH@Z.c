/*
 * XREFs of ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180085E28
 * Callers:
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x180081130 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1802792D0 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802797A0 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     GetSearchDepth @ 0x180064824 (GetSearchDepth.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     IsExplorerBrowser @ 0x18020CA94 (IsExplorerBrowser.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x180281EFC (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x1804FE3C4 (GetKnownFolderMatchForSQM.c)
 *     IsAQSFilter @ 0x180502420 (IsAQSFilter.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1805564FC (-GetSearchOptionValue@@YAHK@Z.c)
 */

void __fastcall CDefView::_OnDelayedFilterContents(CDefView *this, int a2)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // r8
  int KnownFolderMatchForSQM; // eax
  __int64 v6; // rcx
  int SearchOptionValue; // eax
  IUnknown *v8; // rcx
  int SearchDepth; // eax
  INT v10; // ecx
  INT v11[4]; // [rsp+28h] [rbp-39h] BYREF
  _DWORD v12[28]; // [rsp+38h] [rbp-29h] BYREF

  if ( !*((_QWORD *)this + 111) && (!*((_DWORD *)this + 216) || a2) )
  {
    KillTimer(*((HWND *)this + 78), 5uLL);
    v3 = &pvParam;
    v4 = &pvParam;
    if ( *((_QWORD *)this + 135) )
      v4 = (const WCHAR *)*((_QWORD *)this + 135);
    if ( *((_QWORD *)this + 134) )
      v3 = (const WCHAR *)*((_QWORD *)this + 134);
    CDefView::_SetTextFilter((__int64)this, v3, v4, 0);
    if ( *((_DWORD *)this + 218) )
    {
      if ( !*((_DWORD *)this + 216) )
      {
        memset_0(v12, 0, sizeof(v12));
        KnownFolderMatchForSQM = GetKnownFolderMatchForSQM(
                                   *((struct IShellItem **)this + 90),
                                   *((struct IUnknown **)this + 17));
        v6 = *((_QWORD *)this + 137);
        v12[2] = KnownFolderMatchForSQM;
        v12[10] = *((_DWORD *)this + 110);
        v12[0] = 1;
        v12[6] = 0;
        v12[4] = 1;
        v12[8] = 1;
        v12[14] = IsAQSFilter(v6);
        v12[12] = 1;
        SearchOptionValue = GetSearchOptionValue(2u);
        v8 = (IUnknown *)*((_QWORD *)this + 17);
        v12[18] = SearchOptionValue;
        v12[16] = 1;
        SearchDepth = GetSearchDepth(v8, v11);
        v10 = v11[0];
        v12[20] = 1;
        if ( SearchDepth < 0 )
          v10 = 0;
        v12[22] = v10;
        v12[26] = IsExplorerBrowser(*((_QWORD *)this + 68));
        v12[24] = 1;
        WinSqmAddToStream(0LL, 3387LL, 7LL, v12);
      }
      CDefView::_FilterItems(this, *((unsigned int *)this + 214), *((unsigned int *)this + 218));
      *((_DWORD *)this + 218) = 0;
      *((_DWORD *)this + 214) = 0;
      *((_DWORD *)this + 273) = 0;
    }
  }
}
