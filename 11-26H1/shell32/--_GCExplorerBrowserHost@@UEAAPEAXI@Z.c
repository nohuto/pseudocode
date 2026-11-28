/*
 * XREFs of ??_GCExplorerBrowserHost@@UEAAPEAXI@Z @ 0x1803C82C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CExplorerBrowserHost *__fastcall CExplorerBrowserHost::`scalar deleting destructor'(
        CExplorerBrowserHost *this,
        char a2)
{
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x148);
  return this;
}
