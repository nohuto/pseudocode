/*
 * XREFs of ??1CDesktopThumbnail@@MEAA@XZ
 * Callers:
 *     ??_ECDesktopThumbnail@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??1CDesktopThumbnailBase@@MEAA@XZ
 */

void __fastcall CDesktopThumbnail::~CDesktopThumbnail(void **this)
{
  *this = &CDesktopThumbnail::`vftable';
  CDesktopThumbnail::s_pThumbnailNoRef = 0LL;
  CBitmapSourceArray::~CBitmapSourceArray(this + 28);
  CDesktopThumbnailBase::~CDesktopThumbnailBase(this);
}
