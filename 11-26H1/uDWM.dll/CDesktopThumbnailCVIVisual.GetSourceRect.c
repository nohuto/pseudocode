/*
 * XREFs of ?GetSourceRect@CDesktopThumbnailCVIVisual@@QEAAAEBUtagRECT@@XZ
 * Callers:
 *     ?QueryThumbnailSourceSize@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILSOURCESIZE@@@Z
 * Callees:
 *     <none>
 */

const struct tagRECT *__fastcall CDesktopThumbnailCVIVisual::GetSourceRect(CDesktopThumbnailCVIVisual *this)
{
  return (const struct tagRECT *)((char *)this + 240);
}
