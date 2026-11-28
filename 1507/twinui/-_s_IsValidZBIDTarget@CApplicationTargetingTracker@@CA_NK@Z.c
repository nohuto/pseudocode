/*
 * XREFs of ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x1800CFDF0
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x1800CFB68 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CApplicationTargetingTracker::_s_IsValidZBIDTarget(unsigned int a1)
{
  int v1; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a1 <= 0x12 )
  {
    v1 = 393554;
    if ( _bittest(&v1, a1) )
      return 1;
  }
  return result;
}
