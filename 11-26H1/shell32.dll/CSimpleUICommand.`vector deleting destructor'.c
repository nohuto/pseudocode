/*
 * XREFs of ??_ECSimpleUICommand@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleUICommand@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSimpleUICommand *__fastcall CSimpleUICommand::`vector deleting destructor'(CSimpleUICommand *this, char a2)
{
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
