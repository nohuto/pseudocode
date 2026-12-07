/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ
 * Callees:
 *     ??1CThumbnail@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
