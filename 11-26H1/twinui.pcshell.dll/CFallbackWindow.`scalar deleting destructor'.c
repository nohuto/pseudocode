/*
 * XREFs of ??_GCFallbackWindow@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFallbackWindow@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CFallbackWindow@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFallbackWindow *__fastcall CFallbackWindow::`scalar deleting destructor'(CFallbackWindow *this, char a2)
{
  CFallbackWindow::~CFallbackWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
