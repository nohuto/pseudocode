/*
 * XREFs of ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x1800B4860
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunningShareUI@@UEAA@XZ @ 0x18001CAD8 (--1CRunningShareUI@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRunningShareUI *__fastcall CRunningShareUI::`scalar deleting destructor'(CRunningShareUI *this, char a2)
{
  CRunningShareUI::~CRunningShareUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
