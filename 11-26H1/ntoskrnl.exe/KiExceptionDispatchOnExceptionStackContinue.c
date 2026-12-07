/*
 * XREFs of KiExceptionDispatchOnExceptionStackContinue
 * Callers:
 *     KxExceptionDispatchOnExceptionStack
 * Callees:
 *     <none>
 */

void __fastcall KiExceptionDispatchOnExceptionStackContinue()
{
  __int64 v0; // rbp

  if ( (*(_DWORD *)(v0 + 248) & 0x200) != 0 )
  {
    _enable();
  }
}
