/*
 * XREFs of ??_ECTileCacheStartViewWriter@@UEAAPEAXI@Z @ 0x180318C90
 * Callers:
 *     ?Release@CTileCacheStartViewReader@@UEAAKXZ @ 0x18031CE90 (-Release@CTileCacheStartViewReader@@UEAAKXZ.c)
 *     ?Release@CTileCacheStartViewWriter@@UEAAKXZ @ 0x18031CF60 (-Release@CTileCacheStartViewWriter@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

CTileCacheStartViewWriter *__fastcall CTileCacheStartViewWriter::`vector deleting destructor'(
        CTileCacheStartViewWriter *this,
        char a2)
{
  *((_DWORD *)this + 7) = -1073741823;
  *(_QWORD *)this = &CTileCacheStartViewRWBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
