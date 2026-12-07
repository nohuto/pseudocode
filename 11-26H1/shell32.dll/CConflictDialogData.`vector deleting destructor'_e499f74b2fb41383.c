/*
 * XREFs of ??_ECConflictDialogData@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECConflictDialogData@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CConflictDialogData@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CConflictDialogData *__fastcall CConflictDialogData::`vector deleting destructor'(CConflictDialogData *this, char a2)
{
  CConflictDialogData::~CConflictDialogData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
