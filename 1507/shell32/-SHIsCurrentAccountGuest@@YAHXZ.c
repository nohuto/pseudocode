/*
 * XREFs of ?SHIsCurrentAccountGuest@@YAHXZ @ 0x1804E2DCC
 * Callers:
 *     ?IsGuestAccount@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569E70 (-IsGuestAccount@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804E2B68 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     SHQualifyUsernameAsLocal @ 0x1805571EC (SHQualifyUsernameAsLocal.c)
 */

__int64 SHIsCurrentAccountGuest(void)
{
  unsigned int v0; // ebx
  ULONG nSize[4]; // [rsp+20h] [rbp-468h] BYREF
  WCHAR NameBuffer[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR String2[280]; // [rsp+240h] [rbp-248h] BYREF

  v0 = 0;
  nSize[0] = 257;
  if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) && (int)SHQualifyUsernameAsLocal(NameBuffer, String2) >= 0 )
    return SHIsAccountGuest(String2);
  return v0;
}
