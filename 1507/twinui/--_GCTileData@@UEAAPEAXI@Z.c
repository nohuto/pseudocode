/*
 * XREFs of ??_GCTileData@@UEAAPEAXI@Z @ 0x1802BC530
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileData@@UEAA@XZ @ 0x1802BC4F4 (--1CTileData@@UEAA@XZ.c)
 */

CTileData *__fastcall CTileData::`scalar deleting destructor'(CTileData *this, char a2)
{
  CTileData::~CTileData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
