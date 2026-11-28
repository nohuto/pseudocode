/*
 * XREFs of IsWerGetFlagsWorkerPresent @ 0x1800772D8
 * Callers:
 *     WerSetFlags @ 0x18006E730 (WerSetFlags.c)
 *     WerGetFlags @ 0x18006F060 (WerGetFlags.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWerGetFlagsWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C04 == 1 )
    return 1;
  if ( dword_1801B6C04 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"`b", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C04 = 2 - (v1 != 0);
  return result;
}
