/*
 * XREFs of ??_GCImagePrefetchWorkItem@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImagePrefetchWorkItem *__fastcall CImagePrefetchWorkItem::`scalar deleting destructor'(
        CImagePrefetchWorkItem *this,
        char a2)
{
  CImagePrefetchWorkItem::~CImagePrefetchWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
