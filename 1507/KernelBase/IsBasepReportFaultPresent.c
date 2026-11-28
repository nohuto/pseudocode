/*
 * XREFs of IsBasepReportFaultPresent @ 0x180078664
 * Callers:
 *     UnhandledExceptionFilter @ 0x180070590 (UnhandledExceptionFilter.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepReportFaultPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C74 == 1 )
    return 1;
  if ( dword_1801B6C74 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"PR", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C74 = 2 - (v1 != 0);
  return result;
}
