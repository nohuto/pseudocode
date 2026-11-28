/*
 * XREFs of ??_GCTileCacheLogoRWBase@@MEAAPEAXI@Z @ 0x1803219D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CTileCacheLogoRWBase *__fastcall CTileCacheLogoRWBase::`scalar deleting destructor'(
        CTileCacheLogoRWBase *this,
        char a2)
{
  *(_QWORD *)this = &CTileCacheLogoRWBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
