/*
 * XREFs of ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x18010BE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThumbnailAdorner@@UEAA@XZ @ 0x18010BE6C (--1CThumbnailAdorner@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CThumbnailAdorner *__fastcall CThumbnailAdorner::`scalar deleting destructor'(CThumbnailAdorner *this, char a2)
{
  CThumbnailAdorner::~CThumbnailAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
