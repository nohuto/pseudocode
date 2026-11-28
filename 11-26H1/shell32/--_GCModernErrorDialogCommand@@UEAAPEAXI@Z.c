/*
 * XREFs of ??_GCModernErrorDialogCommand@@UEAAPEAXI@Z @ 0x18035B220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CModernErrorDialogCommand@@UEAA@XZ @ 0x18035B1E4 (--1CModernErrorDialogCommand@@UEAA@XZ.c)
 */

CModernErrorDialogCommand *__fastcall CModernErrorDialogCommand::`scalar deleting destructor'(
        CModernErrorDialogCommand *this,
        char a2)
{
  CModernErrorDialogCommand::~CModernErrorDialogCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
