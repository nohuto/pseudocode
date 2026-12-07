/*
 * XREFs of ??_ECDCompMultiWindowThumbnail@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompMultiWindowThumbnail@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDCompMultiWindowThumbnail *__fastcall CDCompMultiWindowThumbnail::`vector deleting destructor'(
        CDCompMultiWindowThumbnail *this,
        char a2)
{
  CDCompMultiWindowThumbnail::~CDCompMultiWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x278);
  }
  return this;
}
