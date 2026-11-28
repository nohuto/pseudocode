/*
 * XREFs of ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B150C
 * Callers:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180037414 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     WriteStateAtomValue @ 0x18003E790 (WriteStateAtomValue.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800B1468 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 */

LONG __fastcall Logging::LogWriteSettingError(__int64 a1)
{
  int v1; // ebx
  LONG result; // eax
  unsigned __int16 v3[72]; // [rsp+20h] [rbp-A8h] BYREF

  v1 = a1;
  result = Logging::GetPackageFamilyName(a1, v3);
  if ( !result )
    return Logging::LogEvent(&APPMODELSTATE_WRITESETTING_ERROR_EVENT, v3, v1);
  return result;
}
