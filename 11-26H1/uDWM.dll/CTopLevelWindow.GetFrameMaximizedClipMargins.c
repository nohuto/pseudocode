/*
 * XREFs of ?GetFrameMaximizedClipMargins@CTopLevelWindow@@AEAA?AU_MARGINS@@XZ
 * Callers:
 *     ?GetLivePreviewVisual@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@PEAPEAVCWindowIconic@@@Z
 * Callees:
 *     <none>
 */

struct _MARGINS *__fastcall CTopLevelWindow::GetFrameMaximizedClipMargins(
        CTopLevelWindow *this,
        struct _MARGINS *__return_ptr retstr)
{
  struct _MARGINS *result; // rax

  result = retstr;
  *retstr = *(struct _MARGINS *)((char *)this + 620);
  return result;
}
