/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180077A00
 * Callers:
 *     DsMakePasswordCredentialsW @ 0x180006230 (DsMakePasswordCredentialsW.c)
 *     DsFreePasswordCredentials @ 0x180006570 (DsFreePasswordCredentials.c)
 *     DsCrackNamesW @ 0x18006D380 (DsCrackNamesW.c)
 *     DsBindWithSpnExW @ 0x18006D6A0 (DsBindWithSpnExW.c)
 *     DsUnBindW @ 0x18006E0E0 (DsUnBindW.c)
 *     DsFreeNameResultW @ 0x18006E110 (DsFreeNameResultW.c)
 *     DsGetDomainControllerInfoW @ 0x180074D90 (DsGetDomainControllerInfoW.c)
 *     DsFreeDomainControllerInfoW @ 0x180074EE0 (DsFreeDomainControllerInfoW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C30 == 1 )
    return 1;
  if ( dword_1801B6C30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C30 = 2 - (v1 != 0);
  return result;
}
