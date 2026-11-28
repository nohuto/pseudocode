/*
 * XREFs of ?_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@@Z @ 0x180569CE4
 * Callers:
 *     ?GetList@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUAppStateUnit@@PEAI@Z @ 0x1805699D0 (-GetList@CAppSyncRepository@@UEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUAppStateUnit@@PEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     SHRegGetFILETIME @ 0x18053BA3C (SHRegGetFILETIME.c)
 */

__int64 __fastcall CAppSyncRepository::_GetAt(CAppSyncRepository *this, HKEY a2, DWORD a3, struct AppStateUnit *a4)
{
  LSTATUS v6; // eax
  int DWORDW; // ecx
  int v9; // [rsp+40h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-B4h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B0h] BYREF
  WCHAR Name[72]; // [rsp+50h] [rbp-A8h] BYREF

  cchName = 65;
  v6 = RegEnumKeyExW(a2, a3, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
  DWORDW = v6;
  if ( v6 > 0 )
    DWORDW = (unsigned __int16)v6 | 0x80070000;
  if ( DWORDW >= 0 )
  {
    DWORDW = SHRegGetDWORDW(a2, Name, L"State", &v9);
    if ( DWORDW >= 0 )
    {
      DWORDW = SHRegGetFILETIME(a2, Name, (const WCHAR *)L"Modified", &v11);
      if ( DWORDW >= 0 )
      {
        DWORDW = StringCchCopyW((char *)a4, 65LL, (char *)Name);
        if ( DWORDW >= 0 )
        {
          *((_DWORD *)a4 + 33) = v9;
          *((_QWORD *)a4 + 17) = v11;
        }
      }
    }
  }
  return (unsigned int)DWORDW;
}
