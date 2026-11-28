/*
 * XREFs of IsSHCoCreateInstanceWorkerPresent @ 0x180077C64
 * Callers:
 *     SHCoCreateInstance @ 0x18005CBB0 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHCoCreateInstanceWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C40 == 1 )
    return 1;
  if ( dword_1801B6C40 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C40 = 2 - (v1 != 0);
  return result;
}
