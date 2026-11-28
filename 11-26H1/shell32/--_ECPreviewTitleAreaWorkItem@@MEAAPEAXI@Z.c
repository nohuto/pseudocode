/*
 * XREFs of ??_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z @ 0x18039D520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x18039D388 (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 */

CPreviewTitleAreaWorkItem *__fastcall CPreviewTitleAreaWorkItem::`vector deleting destructor'(
        CPreviewTitleAreaWorkItem *this,
        char a2)
{
  CPreviewTitleAreaWorkItem::~CPreviewTitleAreaWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
