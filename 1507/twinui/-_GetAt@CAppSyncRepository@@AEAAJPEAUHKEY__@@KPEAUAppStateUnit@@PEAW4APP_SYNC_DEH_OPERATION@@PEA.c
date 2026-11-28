/*
 * XREFs of ?_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEAU_GUID@@@Z @ 0x180569DEC
 * Callers:
 *     ?Peek@CAppSyncRepository@@UEAAJPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEAU_GUID@@@Z @ 0x180569B10 (-Peek@CAppSyncRepository@@UEAAJPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEAU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     SHRegGetFILETIME @ 0x18053BA3C (SHRegGetFILETIME.c)
 */

__int64 __fastcall CAppSyncRepository::_GetAt(
        CAppSyncRepository *this,
        HKEY a2,
        __int64 a3,
        struct AppStateUnit *a4,
        enum APP_SYNC_DEH_OPERATION *a5,
        struct _GUID *pclsid)
{
  int v6; // ebx
  LSTATUS v9; // eax
  int String; // ecx
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[78]; // [rsp+52h] [rbp-AEh] BYREF
  char v17[144]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = 0;
  Name = 0;
  memset_0(v16, 0, 0x4CuLL);
  cchName = 39;
  v9 = RegEnumKeyExW(a2, 0, &Name, &cchName, 0LL, 0LL, 0LL, 0LL);
  String = v9;
  if ( v9 > 0 )
    String = (unsigned __int16)v9 | 0x80070000;
  if ( String >= 0 )
  {
    String = SHRegGetStringExW(a2, &Name, (const WCHAR *)L"PFN", 2u, v17, 0x41u);
    if ( String >= 0 )
    {
      String = CLSIDFromString(&Name, pclsid);
      if ( String >= 0 )
      {
        String = SHRegGetDWORDW(a2, &Name, (const WCHAR *)L"Operation", &v12);
        if ( String >= 0 )
        {
          *(_DWORD *)a5 = v12;
          String = SHRegGetFILETIME(a2, &Name, (const WCHAR *)L"Modified", &v14);
          if ( String >= 0 )
          {
            String = StringCchCopyW((char *)a4, 65LL, v17);
            if ( String >= 0 )
            {
              if ( v12 == 1 )
                v6 = 1;
              *((_QWORD *)a4 + 17) = v14;
              *((_DWORD *)a4 + 33) = v6;
            }
          }
        }
      }
    }
  }
  return (unsigned int)String;
}
