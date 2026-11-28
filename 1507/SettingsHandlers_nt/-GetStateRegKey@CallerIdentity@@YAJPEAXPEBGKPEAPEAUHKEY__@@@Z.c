/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1801F41F4
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1801F4090 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x180164C64 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetStateRegKey(
        CallerIdentity *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        HKEY *a4)
{
  int Error; // edi
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  LSTATUS Key; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-40h]
  HKEY v14[2]; // [rsp+50h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  lpSubKey = a2;
  *a4 = 0LL;
  v16 = 0;
  if ( (unsigned int)GetSystemAppDataKey(this, 0LL, 0LL, &v16) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && v16 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, 0LL, v16, (__int64)phkResult, (STRSAFE_LPWSTR *)&lpSubKey);
      if ( Error >= 0 )
      {
        ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&hKey);
        if ( (unsigned int)GetSystemAppDataKey(this, &hKey, lpSubKey, &v16)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( L"SplashScreen" )
          {
            ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v14);
            v10 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x2001Fu, v14);
            Error = v10;
            if ( v10 > 0 )
              Error = (unsigned __int16)v10 | 0x80070000;
            if ( Error >= 0 )
            {
              Key = RegCreateKeyExW(v14[0], L"SplashScreen", 0, 0LL, 0, 0x20019u, 0LL, a4, 0LL);
              Error = Key;
              if ( Key > 0 )
                Error = (unsigned __int16)Key | 0x80070000;
            }
            CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(v14);
          }
          else
          {
            v9 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, a4);
            Error = v9;
            if ( v9 > 0 )
              Error = (unsigned __int16)v9 | 0x80070000;
          }
        }
        CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&hKey);
      }
      CoTaskMemFree((LPVOID)lpSubKey);
    }
  }
  return (unsigned int)Error;
}
