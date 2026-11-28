/*
 * XREFs of ??_GCTileCache@@MEAAPEAXI@Z @ 0x180318B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileCache@@MEAA@XZ @ 0x180318734 (--1CTileCache@@MEAA@XZ.c)
 */

CTileCache *__fastcall CTileCache::`scalar deleting destructor'(CTileCache *this, char a2)
{
  CTileCache::~CTileCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
