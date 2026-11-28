/*
 * XREFs of ?FixGroupMembership@@YAKXZ @ 0x140041020
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140012340 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsWinLogonExtPresent @ 0x140057704 (IsWinLogonExtPresent.c)
 */

unsigned int FixGroupMembership(void)
{
  unsigned int result; // eax
  DWORD v1; // ebx
  DWORD v2; // ecx
  DWORD cbSid; // [rsp+40h] [rbp-C0h] BYREF
  _SID_NAME_USE peUse; // [rsp+44h] [rbp-BCh] BYREF
  DWORD cchReferencedDomainName; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD nSize; // [rsp+50h] [rbp-B0h] BYREF
  _SID_NAME_USE v8; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v9; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v10; // [rsp+5Ch] [rbp-A4h] BYREF
  BYTE buf[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v12; // [rsp+68h] [rbp-98h]
  _BYTE *v13; // [rsp+70h] [rbp-90h]
  WCHAR ReferencedDomainName[16]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Buffer[20]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE Sid[80]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE pSid[80]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v18[80]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v19[80]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v20[80]; // [rsp+200h] [rbp+100h] BYREF
  WCHAR Name[256]; // [rsp+250h] [rbp+150h] BYREF

  cbSid = 0;
  cchName = 256;
  cchReferencedDomainName = 15;
  peUse = 0;
  if ( (unsigned __int8)IsWinLogonExtPresent() && !RtlIsStateSeparationEnabled() )
    return 0;
  cbSid = 68;
  if ( !CreateWellKnownSid(WinBuiltinUsersSid, 0LL, pSid, &cbSid) )
    return GetLastError();
  if ( !LookupAccountSidLocalW(pSid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    return GetLastError();
  cbSid = 68;
  if ( !CreateWellKnownSid(WinInteractiveSid, 0LL, v18, &cbSid) )
    return GetLastError();
  cbSid = 68;
  *(_QWORD *)buf = v18;
  if ( !CreateWellKnownSid(WinAuthenticatedUserSid, 0LL, v19, &cbSid) )
    return GetLastError();
  v1 = 2;
  v12 = v19;
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( RtlIsStateSeparationEnabled() )
    {
      nSize = 16;
      if ( GetComputerNameW(Buffer, &nSize) )
      {
        memset_0(Sid, 0, 0x44uLL);
        v10 = 68;
        v9 = 15;
        v8 = 0;
        if ( LookupAccountNameW(0LL, Buffer, Sid, &v10, ReferencedDomainName, &v9, &v8) )
        {
          cbSid = 68;
          if ( CreateWellKnownSid(WinAccountAdministratorSid, Sid, v20, &cbSid) )
          {
            v1 = 3;
            v13 = v20;
          }
        }
      }
    }
  }
  v2 = NetLocalGroupAddMembers(0LL, Name, 0, buf, v1);
  result = 0;
  if ( v2 != 1378 )
    return v2;
  return result;
}
