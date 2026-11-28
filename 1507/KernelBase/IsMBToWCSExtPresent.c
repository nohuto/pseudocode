/*
 * XREFs of IsMBToWCSExtPresent @ 0x180076940
 * Callers:
 *     IS_DBCS_ENABLED @ 0x1800165A0 (IS_DBCS_ENABLED.c)
 *     CharUpperBuffA @ 0x180059C60 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x180066290 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6BA8 == 1 )
    return 1;
  if ( dword_1801B6BA8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6BA8 = 2 - (v1 != 0);
  return result;
}
