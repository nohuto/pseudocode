/*
 * XREFs of ?SHIsAccountDomainUser@@YA_NPEBG@Z @ 0x1801ED3B8
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     SHParseUserName @ 0x1801FE034 (SHParseUserName.c)
 */

char __fastcall SHIsAccountDomainUser(unsigned __int16 *a1)
{
  int v1; // eax
  char v2; // cl
  unsigned __int64 v4; // [rsp+20h] [rbp-438h]
  unsigned __int16 v5[256]; // [rsp+30h] [rbp-428h] BYREF

  LODWORD(v4) = 257;
  v1 = SHParseUserName(a1, v5, v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v5[0] != 0;
  return v2;
}
