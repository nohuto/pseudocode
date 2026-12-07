/*
 * XREFs of ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRemoveMediaServerCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CRemoveMediaServerCommand *__fastcall CRemoveMediaServerCommand::`vector deleting destructor'(
        CRemoveMediaServerCommand *this,
        char a2)
{
  CRemoveMediaServerCommand::~CRemoveMediaServerCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
