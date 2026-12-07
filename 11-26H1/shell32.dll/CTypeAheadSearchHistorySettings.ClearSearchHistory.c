/*
 * XREFs of ?ClearSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJPEAUITypeAheadSearchSettingsCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CTypeAheadSearchHistorySettings::ClearSearchHistory(
        CTypeAheadSearchHistorySettings *this,
        struct ITypeAheadSearchSettingsCallback *a2)
{
  HRESULT v3; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, __int128 *, LPVOID *); // rbx
  HKEY v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SubKey[512]; // [rsp+70h] [rbp-90h] BYREF

  ppv = 0LL;
  v3 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v3 >= 0 )
  {
    v16.Ptr = 0LL;
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_EnumItems,
           &GUID_70629033_e363_4a28_a567_0db78006e6d7,
           &v16);
    if ( v3 >= 0 )
    {
      v11 = 0LL;
      v12 = 0;
      while ( !(*(unsigned int (__fastcall **)(ULONGLONG, __int64, struct IUnknown **, int *))(*(_QWORD *)v16.Ptr + 24LL))(
                 v16.Ptr,
                 1LL,
                 &v11,
                 &v12) )
      {
        v14 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
               v11,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v14) >= 0 )
        {
          pv = 0LL;
          v4 = v14;
          v5 = *(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v14 + 136LL);
          CoTaskMemFree(0LL);
          if ( v5(v4, &PKEY_AppUserModel_PackageFamilyName, &pv) >= 0 )
          {
            hkey = 0LL;
            if ( (int)_CreateHistoryKeyForPackage((CallerIdentity *)pv, 0LL, 0LL, 0x2001Fu, &hkey) >= 0 )
            {
              SHDeleteKeyW(hkey, 0LL);
            }
            v6 = hkey;
            hkey = 0LL;
            if ( v6 )
            {
              RegCloseKey(v6);
            }
          }
          CoTaskMemFree(pv);
        }
        ATL::AtlComPtrAssign(&v11, 0LL);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
  if ( (int)StringCchPrintfW(
              SubKey,
              0x200uLL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\%s",
              L"SearchHistory") >= 0 )
  {
    RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(struct ITypeAheadSearchSettingsCallback *, _QWORD))(*(_QWORD *)a2 + 24LL))(
      a2,
      (unsigned int)v3);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &TypeAhead_SearchHistoryCleared_Info, v8, 1u, &v16);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)v3;
}
