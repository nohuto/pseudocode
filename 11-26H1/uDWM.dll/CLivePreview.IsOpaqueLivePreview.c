/*
 * XREFs of ?IsOpaqueLivePreview@CLivePreview@@QEAA_NPEAVCWindowData@@@Z
 * Callers:
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?_FindLivePreviewWindow@CLivePreview@@AEAAPEAVCTopLevelWindow@@PEAUHWND__@@@Z
 */

char __fastcall CLivePreview::IsOpaqueLivePreview(CLivePreview *this, HWND *a2)
{
  char v2; // r11

  v2 = 0;
  if ( a2 )
  {
    return CLivePreview::_FindLivePreviewWindow(this, a2[5]) != 0LL;
  }
  return v2;
}
