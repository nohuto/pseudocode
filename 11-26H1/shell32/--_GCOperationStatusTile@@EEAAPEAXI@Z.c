/*
 * XREFs of ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x18013CF30
 * Callers:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18016BFA0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 * Callees:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x18013CF70 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COperationStatusTile *__fastcall COperationStatusTile::`scalar deleting destructor'(
        COperationStatusTile *this,
        char a2)
{
  COperationStatusTile::~COperationStatusTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x220);
  return this;
}
