/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x180077A54
 * Callers:
 *     DsReadNgcKeyW @ 0x180006510 (DsReadNgcKeyW.c)
 *     DsFreeNgcKey @ 0x180095290 (DsFreeNgcKey.c)
 *     DsWriteNgcKeyW @ 0x1800952C0 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C34 == 1 )
    return 1;
  if ( dword_1801B6C34 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C34 = 2 - (v1 != 0);
  return result;
}
