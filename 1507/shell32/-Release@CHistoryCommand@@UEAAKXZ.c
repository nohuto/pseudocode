/*
 * XREFs of ?Release@CHistoryCommand@@UEAAKXZ @ 0x18023A440
 * Callers:
 *     ?Release@CHistoryCommand@@WBA@EAAKXZ @ 0x1801670F0 (-Release@CHistoryCommand@@WBA@EAAKXZ.c)
 *     CHistoryCommand_CreateInstance @ 0x18023F490 (CHistoryCommand_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1804A33D0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CHistoryCommand::Release(CHistoryCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1u);
  return v1;
}
