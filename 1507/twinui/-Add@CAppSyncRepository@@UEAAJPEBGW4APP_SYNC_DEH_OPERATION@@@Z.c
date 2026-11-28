/*
 * XREFs of ?Add@CAppSyncRepository@@UEAAJPEBGW4APP_SYNC_DEH_OPERATION@@@Z @ 0x180569730
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     SHRegSetFILETIME @ 0x18053BB40 (SHRegSetFILETIME.c)
 *     ?_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@U_GUID@@PEAPEAUHKEY__@@@Z @ 0x18056A0AC (-_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@U_GUID@@PEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CAppSyncRepository::Add(__int64 a1, BYTE *a2, int a3)
{
  int PackageKey; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  HKEY v9[2]; // [rsp+20h] [rbp-40h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+30h] [rbp-30h] BYREF
  GUID pguid; // [rsp+40h] [rbp-20h] BYREF

  PackageKey = CoCreateGuid(&pguid);
  if ( PackageKey >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v9);
    *(GUID *)&SystemTimeAsFileTime[0].dwLowDateTime = pguid;
    PackageKey = CAppSyncRepository::_GetPackageKey(v7, v6, SystemTimeAsFileTime, v9);
    if ( PackageKey >= 0 )
    {
      PackageKey = SHRegSetStringW(v9[0], 0LL, (const WCHAR *)L"PFN", a2);
      if ( PackageKey >= 0 )
      {
        PackageKey = SHRegSetDWORDW(v9[0], 0LL, (const WCHAR *)L"Operation", a3);
        if ( PackageKey >= 0 )
        {
          GetSystemTimeAsFileTime(SystemTimeAsFileTime);
          PackageKey = SHRegSetFILETIME(v9[0], 0LL, (const WCHAR *)L"Modified", (BYTE *)SystemTimeAsFileTime);
        }
      }
    }
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v9);
  }
  return (unsigned int)PackageKey;
}
