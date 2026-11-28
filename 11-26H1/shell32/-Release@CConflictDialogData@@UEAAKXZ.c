/*
 * XREFs of ?Release@CConflictDialogData@@UEAAKXZ @ 0x1804B9E70
 * Callers:
 *     ?Release@CConflictDialogData@@W7EAAKXZ @ 0x1804B9EB0 (-Release@CConflictDialogData@@W7EAAKXZ.c)
 *     ?Release@CConflictDialogData@@WBA@EAAKXZ @ 0x1804B9EC0 (-Release@CConflictDialogData@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogData::Release(CConflictDialogData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (**((void (__fastcall ***)(char *, __int64))this + 3))((char *)this + 24, 1LL);
  return v1;
}
