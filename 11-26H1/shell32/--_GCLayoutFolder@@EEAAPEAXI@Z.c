/*
 * XREFs of ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x18016A620
 * Callers:
 *     ??_ECLayoutFolder@@GBA@EAAPEAXI@Z @ 0x18044C7D0 (--_ECLayoutFolder@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x18016A65C (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CLayoutFolder *__fastcall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB38);
  return this;
}
