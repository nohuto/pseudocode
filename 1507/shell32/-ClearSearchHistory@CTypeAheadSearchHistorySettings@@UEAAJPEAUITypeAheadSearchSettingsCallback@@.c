/*
 * XREFs of ?ClearSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJPEAUITypeAheadSearchSettingsCallback@@@Z @ 0x1804D8BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x1804D9050 (-_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CTypeAheadSearchHistorySettings::ClearSearchHistory(
        CTypeAheadSearchHistorySettings *this,
        struct ITypeAheadSearchSettingsCallback *a2)
{
  HRESULT v3; // esi
  __int64 v4; // rdi
  HKEY v5; // rcx
  struct IUnknown *v7; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v10[2]; // [rsp+48h] [rbp-B8h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SubKey[512]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  v3 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)SecuritySet);
  if ( v3 >= 0 )
  {
    *(_QWORD *)v10 = 0LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 24LL))(
           *(_QWORD *)SecuritySet,
           0LL,
           &BHID_EnumItems,
           &GUID_70629033_e363_4a28_a567_0db78006e6d7,
           v10);
    if ( v3 >= 0 )
    {
      v7 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, struct IUnknown **, _BYTE *))(**(_QWORD **)v10 + 24LL))(
                 *(_QWORD *)v10,
                 1LL,
                 &v7,
                 v13) )
      {
        v12 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v7->lpVtbl->QueryInterface)(
               v7,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v12) >= 0 )
        {
          pv = 0LL;
          v4 = v12;
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v4 + 136LL))(
                 v4,
                 &PKEY_AppUserModel_PackageFamilyName,
                 &pv) >= 0 )
          {
            hkey = 0LL;
            if ( _CreateHistoryKeyForPackage((const unsigned __int16 *)pv, 0LL, 0LL, 0x2001Fu, &hkey) >= 0 )
              SHDeleteKeyW(hkey, 0LL);
            v5 = hkey;
            hkey = 0LL;
            if ( v5 )
              RegCloseKey(v5);
          }
          CoTaskMemFree(pv);
        }
        ATL::AtlComPtrAssign(&v7, 0LL);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v10);
  }
  if ( (int)StringCchPrintfW(
              SubKey,
              512LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\%s",
              L"SearchHistory") >= 0 )
    RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  if ( a2 )
    (*(void (__fastcall **)(struct ITypeAheadSearchSettingsCallback *, _QWORD))(*(_QWORD *)a2 + 24LL))(
      a2,
      (unsigned int)v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &TypeAhead_SearchHistoryCleared_Info);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(SecuritySet);
  return (unsigned int)v3;
}
