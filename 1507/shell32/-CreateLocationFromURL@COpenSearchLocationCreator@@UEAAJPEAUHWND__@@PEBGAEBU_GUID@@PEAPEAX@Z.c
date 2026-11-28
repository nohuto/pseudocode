/*
 * XREFs of ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804C8260
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C8A3C (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804C8BE8 (-_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall COpenSearchLocationCreator::CreateLocationFromURL(
        COpenSearchLocationCreator *this,
        HWND a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT LocationFromTemplate; // esi
  WCHAR *v8; // rcx
  struct IStream *v10; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszFirst; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  LocationFromTemplate = SHCreateItemFromParsingName(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( LocationFromTemplate >= 0 )
  {
    pszFirst = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszFirst) < 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147909632LL, &pszFirst) >= 0 )
      {
        if ( StrStrIW(pszFirst, L"{searchTerms}") || StrStrIW(pszFirst, L"{searchTerms?}") )
        {
          LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromTemplate(this, pszFirst, a4, a5);
        }
        else
        {
          ppbc = 0LL;
          LocationFromTemplate = CreateBindCtx(0, &ppbc);
          if ( LocationFromTemplate >= 0 )
          {
            v10 = 0LL;
            LocationFromTemplate = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, struct IStream **))(*(_QWORD *)ppv + 24LL))(
                                     ppv,
                                     ppbc,
                                     &BHID_Storage,
                                     &GUID_0000000c_0000_0000_c000_000000000046,
                                     &v10);
            if ( LocationFromTemplate >= 0 )
              LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromStream(this, v10, a4, a5);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppbc);
        }
      }
    }
    else
    {
      v10 = 0LL;
      LocationFromTemplate = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IStream **))(*(_QWORD *)ppv + 24LL))(
                               ppv,
                               0LL,
                               &BHID_Stream,
                               &GUID_0000000c_0000_0000_c000_000000000046,
                               &v10);
      if ( LocationFromTemplate >= 0 )
        LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromStream(this, v10, a4, a5);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
    v8 = (WCHAR *)pszFirst;
    pszFirst = 0LL;
    CoTaskMemFree(v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  return (unsigned int)LocationFromTemplate;
}
