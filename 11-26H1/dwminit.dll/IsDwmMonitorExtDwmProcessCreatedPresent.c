/*
 * XREFs of IsDwmMonitorExtDwmProcessCreatedPresent
 * Callers:
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 *     DwmpTerminateSessionProcess
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsDwmMonitorExtDwmProcessCreatedPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18001AAD8 == 1 )
  {
    return 1;
  }
  if ( dword_18001AAD8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180013158, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18001AAD8 = 2 - (Present != 0);
  return result;
}
