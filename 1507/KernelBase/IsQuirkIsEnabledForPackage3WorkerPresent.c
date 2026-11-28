/*
 * XREFs of IsQuirkIsEnabledForPackage3WorkerPresent @ 0x180076D54
 * Callers:
 *     QuirkIsEnabledForPackage4 @ 0x180004720 (QuirkIsEnabledForPackage4.c)
 *     QuirkIsEnabledForPackage3 @ 0x1800698F0 (QuirkIsEnabledForPackage3.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackage3WorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6BD4 == 1 )
    return 1;
  if ( dword_1801B6BD4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6BD4 = 2 - (v1 != 0);
  return result;
}
