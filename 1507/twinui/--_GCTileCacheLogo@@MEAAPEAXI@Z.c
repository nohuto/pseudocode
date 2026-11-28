/*
 * XREFs of ??_GCTileCacheLogo@@MEAAPEAXI@Z @ 0x180318B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileCacheLogo@@MEAA@XZ @ 0x1803187EC (--1CTileCacheLogo@@MEAA@XZ.c)
 */

CTileCacheLogo *__fastcall CTileCacheLogo::`scalar deleting destructor'(CTileCacheLogo *this, char a2)
{
  CTileCacheLogo::~CTileCacheLogo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
