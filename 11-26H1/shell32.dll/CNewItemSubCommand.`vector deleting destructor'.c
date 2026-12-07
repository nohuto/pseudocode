/*
 * XREFs of ??_ECNewItemSubCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNewItemSubCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CNewItemSubCommand *__fastcall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  CNewItemSubCommand::~CNewItemSubCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x288);
  }
  return this;
}
