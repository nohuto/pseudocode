/*
 * XREFs of ??_ECTileCacheTickleRWBase@@MEAAPEAXI@Z @ 0x180321A30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileCacheTickleRWBase@@MEAA@XZ @ 0x180321984 (--1CTileCacheTickleRWBase@@MEAA@XZ.c)
 */

CTileCacheTickleRWBase *__fastcall CTileCacheTickleRWBase::`vector deleting destructor'(
        CTileCacheTickleRWBase *this,
        char a2)
{
  CTileCacheTickleRWBase::~CTileCacheTickleRWBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
