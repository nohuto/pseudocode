/*
 * XREFs of ??_EShellDropTarget@@UEAAPEAXI@Z @ 0x1801C5048
 * Callers:
 *     ??_EShellDropTarget@@WCI@EAAPEAXI@Z @ 0x1801C4FF0 (--_EShellDropTarget@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ShellDropTarget@@UEAA@XZ @ 0x1801C4F94 (--1ShellDropTarget@@UEAA@XZ.c)
 */

ShellDropTarget *__fastcall ShellDropTarget::`vector deleting destructor'(ShellDropTarget *this, char a2)
{
  ShellDropTarget::~ShellDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
