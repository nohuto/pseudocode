/*
 * XREFs of ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x1801BC390
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoPaneInner@@MEAA@XZ @ 0x1801BC3D0 (--1CInfoPaneInner@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CInfoPaneInner *__fastcall CInfoPaneInner::`scalar deleting destructor'(CInfoPaneInner *this, char a2)
{
  CInfoPaneInner::~CInfoPaneInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF0);
  return this;
}
