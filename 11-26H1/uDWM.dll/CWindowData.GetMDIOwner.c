/*
 * XREFs of ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 * Callers:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 *     ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 *     ?GetWindowRectForLivePreview@CWindowIconic@@AEAAJPEAUtagRECT@@@Z
 *     ?LivePreviewBitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEBUtagPOINT@@PEBX_KK@Z
 *     ?PostActivateLivePreview@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 *     ?WasMaximized@CWindowIconic@@AEAA_NXZ
 * Callees:
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetWindowMDIOwner@@YAPEAUHWND__@@QEAU1@@Z
 */

struct CWindowData *__fastcall CWindowData::GetMDIOwner(HWND *this)
{
  __int64 v1; // rbx
  HWND WindowMDIOwner; // rax

  v1 = 0LL;
  WindowMDIOwner = (HWND)GetWindowMDIOwner(this[5]);
  if ( WindowMDIOwner )
  {
    return CWindowList::FindWindowDataByHwnd(
             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
             WindowMDIOwner);
  }
  return (struct CWindowData *)v1;
}
