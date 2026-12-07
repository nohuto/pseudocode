/*
 * XREFs of PopInterruptSteeringEnabled
 * Callers:
 *     PpmCheckReInit
 * Callees:
 *     <none>
 */

bool PopInterruptSteeringEnabled()
{
  bool result; // al

  result = 0;
  if ( KiIntSteerEnabled )
  {
    return PpmIntSteerDisabled == 0;
  }
  return result;
}
