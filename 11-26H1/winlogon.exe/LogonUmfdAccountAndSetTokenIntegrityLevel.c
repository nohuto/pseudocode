/*
 * XREFs of ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z
 * Callers:
 *     LaunchUmfdHostWithVirtualAccount
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall LogonUmfdAccountAndSetTokenIntegrityLevel(void **a1)
{
  signed int LastError; // eax
  unsigned int v3; // ebx
  DWORD LengthSid; // eax
  PTOKEN_PRIVILEGES PreviousState; // [rsp+20h] [rbp-E0h]
  HANDLE TokenHandle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  PSID Sid; // [rsp+70h] [rbp-90h] BYREF
  __int128 TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v12[24]; // [rsp+98h] [rbp-68h] BYREF
  _LUID_AND_ATTRIBUTES PrivilegesToDelete; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v14; // [rsp+BCh] [rbp-44h]
  __int64 v15; // [rsp+C8h] [rbp-38h]
  __int64 v16; // [rsp+D4h] [rbp-2Ch]
  __int64 v17; // [rsp+E0h] [rbp-20h]
  __int64 v18; // [rsp+ECh] [rbp-14h]
  __int64 v19; // [rsp+F8h] [rbp-8h]
  __int64 v20; // [rsp+104h] [rbp+4h]
  __int64 v21; // [rsp+110h] [rbp+10h]

  Sid = 0LL;
  TokenHandle = 0LL;
  hObject = 0LL;
  PrivilegesToDelete.Luid.LowPart = 0;
  TokenInformation = 0LL;
  memset_0(&PrivilegesToDelete.Luid.HighPart, 0, 0x68uLL);
  LODWORD(PreviousState) = 4;
  NewState = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( !(unsigned int)LogonUserExExW(
                        (__int64)gwszUmfdAccountName,
                        (__int64)L"Font Driver Host",
                        (__int64)&pPassword,
                        2LL,
                        (__int64)PreviousState,
                        0LL,
                        (__int64)&TokenHandle,
                        0LL,
                        0LL,
                        0LL,
                        0LL) )
  {
    goto LABEL_2;
  }
  if ( !ConvertStringSidToSidW(L"LW", &Sid) )
  {
    goto LABEL_2;
  }
  *(_QWORD *)&TokenInformation = Sid;
  DWORD2(TokenInformation) = 32;
  LengthSid = GetLengthSid(Sid);
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, &TokenInformation, LengthSid + 16) )
  {
    goto LABEL_2;
  }
  NewState.PrivilegeCount = 3;
  NewState.Privileges[0].Attributes = 2;
  NewState.Privileges[0].Luid = (LUID)30LL;
  *(_DWORD *)&v12[8] = 2;
  *(_QWORD *)v12 = 23LL;
  *(_DWORD *)&v12[20] = 2;
  *(_QWORD *)&v12[12] = 33LL;
  if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x28u, 0LL, 0LL) )
  {
    goto LABEL_2;
  }
  PrivilegesToDelete.Luid = (LUID)3LL;
  v14 = 5LL;
  v15 = 12LL;
  v16 = 19LL;
  v17 = 29LL;
  v18 = 34LL;
  v19 = 21LL;
  v20 = 25LL;
  v21 = 36LL;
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
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
    }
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
  {
    LocalFree(Sid);
  }
  return v3;
}
