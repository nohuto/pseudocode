/*
 * XREFs of ??_GShellItemLink@@UEAAPEAXI@Z @ 0x1800CD960
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellItemLink@@UEAA@XZ @ 0x1800CD9A0 (--1ShellItemLink@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

ShellItemLink *__fastcall ShellItemLink::`scalar deleting destructor'(ShellItemLink *this, char a2)
{
  ShellItemLink::~ShellItemLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
