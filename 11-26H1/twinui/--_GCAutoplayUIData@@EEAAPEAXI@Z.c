/*
 * XREFs of ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x18016A4A0
 * Callers:
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x18016A60C (-Release@CAutoplayUIData@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayUIData@@EEAA@XZ @ 0x18016A460 (--1CAutoplayUIData@@EEAA@XZ.c)
 */

CAutoplayUIData *__fastcall CAutoplayUIData::`scalar deleting destructor'(CAutoplayUIData *this, char a2)
{
  CAutoplayUIData::~CAutoplayUIData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
