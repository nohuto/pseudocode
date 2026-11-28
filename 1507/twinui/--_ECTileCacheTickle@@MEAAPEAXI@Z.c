/*
 * XREFs of ??_ECTileCacheTickle@@MEAAPEAXI@Z @ 0x180318CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileCacheTickle@@MEAA@XZ @ 0x1803189E4 (--1CTileCacheTickle@@MEAA@XZ.c)
 */

CTileCacheTickle *__fastcall CTileCacheTickle::`vector deleting destructor'(CTileCacheTickle *this, char a2)
{
  CTileCacheTickle::~CTileCacheTickle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
