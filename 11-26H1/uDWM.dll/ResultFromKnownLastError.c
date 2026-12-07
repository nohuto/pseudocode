/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ
 * Callers:
 *     ?_SetTimeToNextFrame@CAnimationClock@@AEAAJPEBT_LARGE_INTEGER@@PEAT2@@Z
 *     ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z
 * Callees:
 *     <none>
 */

signed __int32 ResultFromKnownLastError(void)
{
  signed __int32 result; // eax

  result = GetLastError();
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
  }
  if ( result >= 0 )
  {
    return -2147467259;
  }
  return result;
}
