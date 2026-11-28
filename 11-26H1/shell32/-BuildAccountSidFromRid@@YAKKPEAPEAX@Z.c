/*
 * XREFs of ?BuildAccountSidFromRid@@YAKKPEAPEAX@Z @ 0x18035CD54
 * Callers:
 *     IsAccountGuest @ 0x18035D51C (IsAccountGuest.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall BuildAccountSidFromRid(__int64 a1, void **a2)
{
  DWORD LastError; // edi
  DWORD v4; // ebx
  DWORD SidLengthRequired; // eax
  HLOCAL v6; // rsi
  _SID_IDENTIFIER_AUTHORITY *SidIdentifierAuthority; // rax
  DWORD v8; // ebp
  DWORD v9; // r14d
  DWORD v10; // ebx
  PDWORD SidSubAuthority; // rax
  LPBYTE bufptr; // [rsp+20h] [rbp-48h] BYREF

  *a2 = 0LL;
  bufptr = 0LL;
  LastError = NetUserModalsGet(0LL, 2u, &bufptr);
  if ( !LastError )
  {
    v4 = *GetSidSubAuthorityCount(*((PSID *)bufptr + 1));
    SidLengthRequired = GetSidLengthRequired(v4 + 1);
    v6 = LocalAlloc(0x40u, SidLengthRequired);
    if ( v6 )
    {
      SidIdentifierAuthority = GetSidIdentifierAuthority(*((PSID *)bufptr + 1));
      if ( InitializeSid(v6, SidIdentifierAuthority, v4 + 1) )
      {
        LastError = 0;
        v8 = 0;
        v9 = v4;
        if ( (_BYTE)v4 )
        {
          do
          {
            v10 = *GetSidSubAuthority(*((PSID *)bufptr + 1), v8);
            SidSubAuthority = GetSidSubAuthority(v6, v8++);
            *SidSubAuthority = v10;
          }
          while ( v8 < v9 );
        }
        *GetSidSubAuthority(v6, v9) = 501;
        *a2 = v6;
      }
      else
      {
        LastError = GetLastError();
        LocalFree(v6);
      }
    }
    else
    {
      LastError = GetLastError();
    }
    NetApiBufferFree(bufptr);
  }
  return LastError;
}
