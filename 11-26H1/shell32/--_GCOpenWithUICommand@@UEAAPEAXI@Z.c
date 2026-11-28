/*
 * XREFs of ??_GCOpenWithUICommand@@UEAAPEAXI@Z @ 0x1801D9B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenWithUICommand@@UEAA@XZ @ 0x180245C44 (--1COpenWithUICommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COpenWithUICommand *__fastcall COpenWithUICommand::`scalar deleting destructor'(COpenWithUICommand *this, char a2)
{
  COpenWithUICommand::~COpenWithUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
