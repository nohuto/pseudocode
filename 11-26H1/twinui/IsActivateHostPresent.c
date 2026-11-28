/*
 * XREFs of IsActivateHostPresent @ 0x180110568
 * Callers:
 *     ?IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ @ 0x1802AB7A0 (-IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010FEB7 (ApiSetQueryApiSetPresence_0.c)
 */

char IsActivateHostPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804DB810 == 1 )
    return 1;
  if ( dword_1804DB810 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"XZ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1804DB810 = 2 - (v1 != 0);
  return result;
}
