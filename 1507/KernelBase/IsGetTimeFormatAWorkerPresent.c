/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x180076B04
 * Callers:
 *     GetDateFormatInternal @ 0x18005E184 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x180064B5C (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180070F50 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800748D0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6BB8 == 1 )
    return 1;
  if ( dword_1801B6BB8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6BB8 = 2 - (v1 != 0);
  return result;
}
