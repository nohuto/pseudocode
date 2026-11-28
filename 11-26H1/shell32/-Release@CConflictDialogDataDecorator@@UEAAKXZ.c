/*
 * XREFs of ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x1804B9ED0
 * Callers:
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B76FC (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 *     ?Release@CConflictDialogDataDecorator@@W7EAAKXZ @ 0x1804B9F00 (-Release@CConflictDialogDataDecorator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x1804B6EA8 (--_ECConflictDialogDataDecorator@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::Release(CConflictDialogDataDecorator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CConflictDialogDataDecorator::`vector deleting destructor'(this, 1);
  return v1;
}
