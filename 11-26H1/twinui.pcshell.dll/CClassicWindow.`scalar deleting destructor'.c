/*
 * XREFs of ??_GCClassicWindow@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClassicWindow@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CClassicWindow *__fastcall CClassicWindow::`scalar deleting destructor'(CClassicWindow *this, char a2)
{
  CClassicWindow::~CClassicWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
