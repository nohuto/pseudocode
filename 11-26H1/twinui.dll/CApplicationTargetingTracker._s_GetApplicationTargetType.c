/*
 * XREFs of ?_s_GetApplicationTargetType@CApplicationTargetingTracker@@CA?AW4APPLICATION_TARGET_TYPE@@KPEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTargetingTracker::_s_GetApplicationTargetType(int a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 == 1 )
  {
    return 2LL;
  }
  if ( a1 == 8 )
  {
    return a2 != 0;
  }
  return result;
}
