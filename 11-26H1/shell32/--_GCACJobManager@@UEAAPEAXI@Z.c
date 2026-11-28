/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1801DCD00
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1801D88D0 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??1CACJobManager@@UEAA@XZ @ 0x180239630 (--1CACJobManager@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
