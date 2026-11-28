/*
 * XREFs of ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x14002FF58
 * Callers:
 *     LaunchUmfdHostWithVirtualAccount @ 0x14002F720 (LaunchUmfdHostWithVirtualAccount.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 __fastcall LogonUmfdAccountAndSetTokenIntegrityLevel(void **a1)
{
  signed int LastError; // eax
  unsigned int v3; // ebx
  DWORD LengthSid; // eax
  HANDLE TokenHandle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  PSID Sid; // [rsp+70h] [rbp-90h] BYREF
  __int128 TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v11[24]; // [rsp+98h] [rbp-68h] BYREF
  _LUID_AND_ATTRIBUTES PrivilegesToDelete; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v13; // [rsp+BCh] [rbp-44h]
  __int64 v14; // [rsp+C8h] [rbp-38h]
  __int64 v15; // [rsp+D4h] [rbp-2Ch]
  __int64 v16; // [rsp+E0h] [rbp-20h]
  __int64 v17; // [rsp+ECh] [rbp-14h]
  __int64 v18; // [rsp+F8h] [rbp-8h]
  __int64 v19; // [rsp+104h] [rbp+4h]
  __int64 v20; // [rsp+110h] [rbp+10h]

  Sid = 0LL;
  TokenHandle = 0LL;
  hObject = 0LL;
  PrivilegesToDelete.Luid.LowPart = 0;
  TokenInformation = 0LL;
  memset_0(&PrivilegesToDelete.Luid.HighPart, 0, 0x68uLL);
  NewState = 0LL;
  memset(v11, 0, sizeof(v11));
  if ( !(unsigned int)LogonUserExExW(
                        gwszUmfdAccountName,
                        L"Font Driver Host",
                        &pPassword,
                        2LL,
                        4,
                        0LL,
                        &TokenHandle,
                        0LL,
                        0LL,
                        0LL,
                        0LL) )
    goto LABEL_2;
  if ( !ConvertStringSidToSidW(L"LW", &Sid) )
    goto LABEL_2;
  *(_QWORD *)&TokenInformation = Sid;
  DWORD2(TokenInformation) = 32;
  LengthSid = GetLengthSid(Sid);
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, &TokenInformation, LengthSid + 16) )
    goto LABEL_2;
  NewState.PrivilegeCount = 3;
  NewState.Privileges[0].Attributes = 2;
  NewState.Privileges[0].Luid = (LUID)30LL;
  *(_DWORD *)&v11[8] = 2;
  *(_QWORD *)v11 = 23LL;
  *(_DWORD *)&v11[20] = 2;
  *(_QWORD *)&v11[12] = 33LL;
  if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x28u, 0LL, 0LL) )
    goto LABEL_2;
  PrivilegesToDelete.Luid = (LUID)3LL;
  v13 = 5LL;
  v14 = 12LL;
  v15 = 19LL;
  v16 = 29LL;
  v17 = 34LL;
  v18 = 21LL;
  v19 = 25LL;
  v20 = 36LL;
  if ( CreateRestrictedToken(TokenHandle, 0, 0, 0LL, 9u, &PrivilegesToDelete, 0, 0LL, &hObject) )
  {
    v3 = 0;
    *a1 = hObject;
    hObject = 0LL;
  }
  else
  {
LABEL_2:
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
    TokenHandle = 0LL;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( Sid )
    LocalFree(Sid);
  return v3;
}
