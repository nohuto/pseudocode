/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z
 * Callers:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z
 * Callees:
 *     ??1DesktopData@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DesktopData *__fastcall DesktopData::`scalar deleting destructor'(DesktopData *this)
{
  DesktopData::~DesktopData(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
