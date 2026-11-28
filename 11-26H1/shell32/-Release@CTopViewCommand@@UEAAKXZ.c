/*
 * XREFs of ?Release@CTopViewCommand@@UEAAKXZ @ 0x18013A860
 * Callers:
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A298 (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CTopViewCommand@@WBA@EAAKXZ @ 0x180367050 (-Release@CTopViewCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1801C5A90 (--_GCTopViewCommand@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewCommand::Release(CTopViewCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CTopViewCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
