/*
 * XREFs of ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800BDFD0
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BDD70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800BBE0C (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800BE1BC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BE2F8 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x18034F24C (McTemplateU0qq_EtwEventWriteTransfer.c)
 */

void __fastcall CListViewHost::_OnViewModeAndImageSizeChanged(
        enum FOLDERVIEWMODE *this,
        unsigned int a2,
        unsigned int a3)
{
  enum FOLDERVIEWMODE v4; // ebx
  enum FOLDERVIEWMODE v6; // r10d
  int v7; // edx

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(this, &Shell32_DefView_ViewModeChange_Start, a2, a3);
  v6 = *((_DWORD *)this + 259);
  if ( v6 != v4 || *((_DWORD *)this + 226) != a3 )
  {
    if ( (this[258] & 0x20) == 0 && v4 != FVM_LIST && (unsigned int)LogicalViewModeFromViewMode(v4) == 3 )
    {
      if ( v4 == FVM_SMALLICON )
      {
        if ( a3 > 0x20 || (v7 & 0x20000) != 0 )
          v4 = FVM_THUMBNAIL;
      }
      else if ( a3 <= 0x20 && (v7 & 0x20000) == 0 )
      {
        v4 = FVM_SMALLICON;
      }
    }
    CListViewHost::_SwitchToViewModeAndIconSizeWorker((CListViewHost *)this, v6, v4, a3);
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(this, &Shell32_DefView_ViewModeChange_Stop, (unsigned int)v4, a3);
}
