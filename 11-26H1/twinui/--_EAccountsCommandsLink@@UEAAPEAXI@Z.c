/*
 * XREFs of ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x1802E9370
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AccountsCommandsLink@@UEAA@XZ @ 0x1802E9324 (--1AccountsCommandsLink@@UEAA@XZ.c)
 */

AccountsCommandsLink *__fastcall AccountsCommandsLink::`vector deleting destructor'(
        AccountsCommandsLink *this,
        char a2)
{
  AccountsCommandsLink::~AccountsCommandsLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x180);
  return this;
}
