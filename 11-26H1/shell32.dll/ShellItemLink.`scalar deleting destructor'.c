/*
 * XREFs of ??_GShellItemLink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellItemLink@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ShellItemLink *__fastcall ShellItemLink::`scalar deleting destructor'(ShellItemLink *this, char a2)
{
  ShellItemLink::~ShellItemLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return this;
}
