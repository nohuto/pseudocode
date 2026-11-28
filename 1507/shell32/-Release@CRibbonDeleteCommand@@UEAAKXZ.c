/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180018600
 * Callers:
 *     CPermanentDeleteCommand_CreateInstance @ 0x1800182D0 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x180018390 (CRecycleCommand_CreateInstance.c)
 *     CRibbonDeleteCommand_CreateInstance @ 0x180018440 (CRibbonDeleteCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x180167190 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x1800185B0 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
