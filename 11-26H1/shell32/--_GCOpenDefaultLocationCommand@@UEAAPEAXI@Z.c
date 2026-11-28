/*
 * XREFs of ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x18038E58C
 * Callers:
 *     ??_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z @ 0x18038E530 (--_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COpenDefaultLocationCommand@@UEAA@XZ @ 0x180229DBC (--1COpenDefaultLocationCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall COpenDefaultLocationCommand::`scalar deleting destructor'(void **this, char a2)
{
  COpenDefaultLocationCommand::~COpenDefaultLocationCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
