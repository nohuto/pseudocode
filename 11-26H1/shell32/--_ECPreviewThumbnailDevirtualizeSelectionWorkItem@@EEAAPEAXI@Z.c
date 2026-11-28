/*
 * XREFs of ??_ECPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAAPEAXI@Z @ 0x1803988C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAA@XZ @ 0x180398720 (--1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAA@XZ.c)
 */

CPreviewThumbnailDevirtualizeSelectionWorkItem *__fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::`vector deleting destructor'(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        char a2)
{
  CPreviewThumbnailDevirtualizeSelectionWorkItem::~CPreviewThumbnailDevirtualizeSelectionWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
