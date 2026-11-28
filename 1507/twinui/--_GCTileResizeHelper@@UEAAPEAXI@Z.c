/*
 * XREFs of ??_GCTileResizeHelper@@UEAAPEAXI@Z @ 0x180301A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileResizeHelper@@UEAA@XZ @ 0x1802F3438 (--1CTileResizeHelper@@UEAA@XZ.c)
 */

CTileResizeHelper *__fastcall CTileResizeHelper::`scalar deleting destructor'(CTileResizeHelper *this, unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CTileResizeHelper::~CTileResizeHelper(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
