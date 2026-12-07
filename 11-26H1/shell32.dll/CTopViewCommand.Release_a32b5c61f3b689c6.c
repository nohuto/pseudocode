/*
 * XREFs of ?Release@CTopViewCommand@@UEAAKXZ
 * Callers:
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CTopViewCommand@@WBA@EAAKXZ
 * Callees:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z
 */

__int64 __fastcall CTopViewCommand::Release(CTopViewCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CTopViewCommand::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
