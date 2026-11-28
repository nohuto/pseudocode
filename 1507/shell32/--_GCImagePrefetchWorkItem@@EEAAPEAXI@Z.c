/*
 * XREFs of ??_GCImagePrefetchWorkItem@@EEAAPEAXI@Z @ 0x1802AD370
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x1802AD174 (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 */

CImagePrefetchWorkItem *__fastcall CImagePrefetchWorkItem::`scalar deleting destructor'(
        CImagePrefetchWorkItem *this,
        char a2)
{
  CImagePrefetchWorkItem::~CImagePrefetchWorkItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
