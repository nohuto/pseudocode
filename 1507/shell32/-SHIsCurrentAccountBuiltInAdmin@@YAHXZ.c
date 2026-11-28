/*
 * XREFs of ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x1804E2C74
 * Callers:
 *     ?IsBuiltInAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055F150 (-IsBuiltInAdmin@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x180035950 (SHGetUserSid.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 SHIsCurrentAccountBuiltInAdmin(void)
{
  unsigned int v0; // ebx
  void *v1; // rcx
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbSid; // [rsp+44h] [rbp-BCh] BYREF
  DWORD nSize; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v6; // [rsp+4Ch] [rbp-B4h] BYREF
  PCNZWCH lpString2; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR StringSid; // [rsp+58h] [rbp-A8h] BYREF
  _SID_NAME_USE peUse; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[20]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE Sid[80]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE pSid[80]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR ReferencedDomainName[16]; // [rsp+130h] [rbp+30h] BYREF

  nSize = 16;
  v0 = 0;
  if ( GetComputerNameW(Buffer, &nSize) )
  {
    memset_0(Sid, 0, 0x44uLL);
    cbSid = 68;
    cchReferencedDomainName = 16;
    if ( LookupAccountNameW(0LL, Buffer, Sid, &cbSid, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      memset_0(pSid, 0, 0x44uLL);
      v6 = 68;
      if ( CreateWellKnownSid(WinAccountAdministratorSid, Sid, pSid, &v6) )
      {
        if ( ConvertSidToStringSidW(pSid, &StringSid) )
        {
          if ( (int)SHGetUserSid(v1, (LPWSTR *)&lpString2) >= 0 )
          {
            LOBYTE(v0) = CompareStringW(0x7Fu, 1u, StringSid, -1, lpString2, -1) == 2;
            LocalFree((HLOCAL)lpString2);
          }
          LocalFree(StringSid);
        }
      }
    }
  }
  return v0;
}
