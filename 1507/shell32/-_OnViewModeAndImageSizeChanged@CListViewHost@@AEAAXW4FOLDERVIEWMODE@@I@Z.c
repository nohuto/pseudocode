/*
 * XREFs of ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x18012E958
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18012F400 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18003DDA4 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18003DEB4 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x18012E874 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 *     LogicalViewModeFromViewMode @ 0x18014F2A0 (LogicalViewModeFromViewMode.c)
 */

void __fastcall CListViewHost::_OnViewModeAndImageSizeChanged(
        enum FOLDERVIEWMODE *this,
        unsigned int a2,
        unsigned int a3)
{
  enum FOLDERVIEWMODE v4; // ebx
  int v6; // edx

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq(this, &Shell32_DefView_ViewModeChange_Start, a2, a3);
  if ( *((_DWORD *)this + 90) != v4 || *((_DWORD *)this + 74) != a3 )
  {
    if ( (this[89] & 0x20) == 0 && v4 != FVM_LIST && (unsigned int)LogicalViewModeFromViewMode((unsigned int)v4) == 3 )
    {
      if ( v4 == FVM_SMALLICON )
      {
        if ( a3 > 0x20 || (v6 & 0x20000) != 0 )
          v4 = FVM_THUMBNAIL;
      }
      else if ( a3 <= 0x20 && (v6 & 0x20000) == 0 )
      {
        v4 = FVM_SMALLICON;
      }
    }
    CListViewHost::_SetRedraw((CListViewHost *)this, 0);
    CListViewHost::_SwitchToViewModeAndIconSizeWorker((HWND *)this, this[90], v4, a3);
    CListViewHost::_StartListViewDoneEvent((HWND *)this);
    CListViewHost::_SetRedraw((CListViewHost *)this, 1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    Template_qq(this, &Shell32_DefView_ViewModeChange_Stop, (unsigned int)v4, a3);
}
