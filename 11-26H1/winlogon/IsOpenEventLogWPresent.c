/*
 * XREFs of IsOpenEventLogWPresent @ 0x140057A40
 * Callers:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400363A0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1400574DC (ApiSetQueryApiSetPresence_0.c)
 */

char IsOpenEventLogWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400DFF38 == 1 )
    return 1;
  if ( dword_1400DFF38 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400DFF38 = 2 - (v1 != 0);
  return result;
}
