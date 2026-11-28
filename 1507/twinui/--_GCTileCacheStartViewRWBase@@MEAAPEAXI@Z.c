/*
 * XREFs of ??_GCTileCacheStartViewRWBase@@MEAAPEAXI@Z @ 0x180321A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CTileCacheStartViewRWBase *__fastcall CTileCacheStartViewRWBase::`scalar deleting destructor'(
        CTileCacheStartViewRWBase *this,
        char a2)
{
  *(_QWORD *)this = &CTileCacheStartViewRWBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
