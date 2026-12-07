/*
 * XREFs of ??_GCDCompTaskGroupThumbnail_Legacy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompMultiWindowThumbnail@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDCompTaskGroupThumbnail_Legacy *__fastcall CDCompTaskGroupThumbnail_Legacy::`scalar deleting destructor'(
        CDCompTaskGroupThumbnail_Legacy *this,
        char a2)
{
  *((_DWORD *)this + 161) = -1073741823;
  CDCompMultiWindowThumbnail::~CDCompMultiWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x288);
  }
  return this;
}
