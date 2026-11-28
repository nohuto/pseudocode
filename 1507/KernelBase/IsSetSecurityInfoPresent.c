/*
 * XREFs of IsSetSecurityInfoPresent @ 0x180077E00
 * Callers:
 *     BasepCopySecurityInformation @ 0x180044B74 (BasepCopySecurityInformation.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSetSecurityInfoPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C58 == 1 )
    return 1;
  if ( dword_1801B6C58 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C58 = 2 - (v1 != 0);
  return result;
}
