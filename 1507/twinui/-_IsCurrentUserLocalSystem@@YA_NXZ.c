/*
 * XREFs of ?_IsCurrentUserLocalSystem@@YA_NXZ @ 0x180564C50
 * Callers:
 *     ?GetSanitizationBroker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180564C04 (-GetSanitizationBroker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char _IsCurrentUserLocalSystem(void)
{
  char v0; // bl
  BOOL IsMember; // [rsp+20h] [rbp-20h] BYREF
  _DWORD SidToCheck[4]; // [rsp+28h] [rbp-18h] BYREF

  SidToCheck[0] = 257;
  SidToCheck[1] = 83886080;
  SidToCheck[2] = 18;
  v0 = 1;
  if ( !CheckTokenMembership(0LL, SidToCheck, &IsMember) || !IsMember )
    return 0;
  return v0;
}
