/*
 * XREFs of ?ResyncTitleBackgroundColorForClonedWindow@CTopLevelWindow@@QEAAJK@Z
 * Callers:
 *     ?NotifyTlwTitleBackgroundChange@CDesktopThumbnailBase@@QEAAXPEBVCTopLevelWindow@@K@Z
 *     ?OnTitleBackgroundChange@CLivePreview@@QEAAXPEBVCWindowData@@K@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::ResyncTitleBackgroundColorForClonedWindow(CTopLevelWindow *this)
{
  if ( *((_QWORD *)this + 63) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 32LL))(*((_QWORD *)this + 64));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 63) + 48LL))(*((_QWORD *)this + 63));
  }
  return 0LL;
}
