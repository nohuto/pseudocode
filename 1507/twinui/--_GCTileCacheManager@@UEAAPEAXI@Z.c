/*
 * XREFs of ??_GCTileCacheManager@@UEAAPEAXI@Z @ 0x180318C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileCacheManager@@UEAA@XZ @ 0x18031888C (--1CTileCacheManager@@UEAA@XZ.c)
 */

CTileCacheManager *__fastcall CTileCacheManager::`scalar deleting destructor'(CTileCacheManager *this, char a2)
{
  CTileCacheManager::~CTileCacheManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
