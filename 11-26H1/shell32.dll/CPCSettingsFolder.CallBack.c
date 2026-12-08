/*
 * XREFs of ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
 *     DataObj_GetHIDA
 *     IPropertyStore_GetString
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsFolder::CallBack(
        CPCSettingsFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int PropertyStorageFromIDList; // ebx
  struct _IDA *HIDA; // rax
  const void *v10; // rcx
  struct _IDA *v11; // rsi
  UINT cidl; // edi
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rax
  int v15; // edi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-81h] BYREF
  struct IPropertyStore *v18; // [rsp+A0h] [rbp-11h] BYREF
  const WCHAR *v19; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-1h]
  __int64 v21; // [rsp+B8h] [rbp+7h]
  struct tagSTGMEDIUM v22; // [rsp+C0h] [rbp+Fh] BYREF

  if ( a5 == 1 )
  {
    v15 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 351, 0, a7);
    if ( (a6 & 0x20) == 0 )
    {
      SetMenuDefaultItem(*(HMENU *)a7, v15 + 25, 0);
    }
    return 1;
  }
  else if ( a5 == 2 )
  {
    memset(&v22, 0, sizeof(v22));
    HIDA = DataObj_GetHIDA(a4, &v22);
    v11 = HIDA;
    if ( HIDA )
    {
      PropertyStorageFromIDList = 0;
      cidl = HIDA->cidl;
      while ( (--cidl & 0x80000000) == 0 && PropertyStorageFromIDList >= 0 )
      {
        v13 = 0LL;
        if ( cidl < v11->cidl )
        {
          v13 = (unsigned __int16 *)((char *)v11 + *(&v11[1].cidl + cidl));
        }
        v14 = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(v13);
        if ( (-(__int64)(v14 != 0LL) & (unsigned __int64)(v14 + 7)) != 0 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          PropertyStorageFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(
                                        v13,
                                        (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        &v18);
          if ( PropertyStorageFromIDList >= 0 )
          {
            v19 = 0LL;
            v20 = 0LL;
            v21 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v19);
            v20 = -1LL;
            v21 = -1LL;
            PropertyStorageFromIDList = IPropertyStore_GetString(v18, (__int64)&PKEY_ParsingPath, (PWSTR *)&v19);
            if ( PropertyStorageFromIDList >= 0 )
            {
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.fMask = 134218240;
              pExecInfo.nShow = 1;
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = v19;
              pExecInfo.hInstApp = (HINSTANCE)*((_QWORD *)this + 6);
              if ( ShellExecuteExW(&pExecInfo) )
              {
                PropertyStorageFromIDList = 0;
              }
              else
              {
                PropertyStorageFromIDList = ResultFromKnownLastError();
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v19);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        else
        {
          PropertyStorageFromIDList = -2147024809;
        }
      }
      ReleaseStgMediumHGLOBAL(v10, &v22);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 - 15 < 2 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (WCHAR *)a6,
                           (WCHAR *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_180620298);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)PropertyStorageFromIDList;
}
