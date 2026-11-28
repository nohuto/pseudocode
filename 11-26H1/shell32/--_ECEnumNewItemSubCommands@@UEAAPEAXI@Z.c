/*
 * XREFs of ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x1800945E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumNewItemSubCommands@@UEAA@XZ @ 0x18009461C (--1CEnumNewItemSubCommands@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEnumNewItemSubCommands *__fastcall CEnumNewItemSubCommands::`vector deleting destructor'(
        CEnumNewItemSubCommands *this,
        char a2)
{
  CEnumNewItemSubCommands::~CEnumNewItemSubCommands(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
