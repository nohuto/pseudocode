/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z @ 0x18014246C
 * Callers:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800B3020 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x180599F08 (-Delete@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ??1DesktopData@@QEAA@XZ @ 0x180142498 (--1DesktopData@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

DesktopData *__fastcall DesktopData::`scalar deleting destructor'(DesktopData *this)
{
  DesktopData::~DesktopData(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
