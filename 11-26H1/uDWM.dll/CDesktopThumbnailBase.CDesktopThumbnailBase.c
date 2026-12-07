/*
 * XREFs of ??0CDesktopThumbnailBase@@IEAA@XZ
 * Callers:
 *     ?Create@CDCompDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopThumbnail@@KAJPEAPEAV1@@Z
 *     ?Create@CVirtualDesktopThumbnail@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 */

CDesktopThumbnailBase *__fastcall CDesktopThumbnailBase::CDesktopThumbnailBase(CDesktopThumbnailBase *this)
{
  __int64 v1; // r9
  CDesktopThumbnailBase *result; // rax

  CContainerVisual::CContainerVisual(this);
  *(_QWORD *)(v1 + 184) = 0LL;
  *(_QWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 200) = 0LL;
  *(_DWORD *)(v1 + 208) = 0;
  result = (CDesktopThumbnailBase *)v1;
  *(_QWORD *)(v1 + 216) = -1LL;
  return result;
}
