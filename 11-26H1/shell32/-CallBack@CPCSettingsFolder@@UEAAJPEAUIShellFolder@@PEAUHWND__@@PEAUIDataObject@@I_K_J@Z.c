/*
 * XREFs of ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18031B200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CDefFolderMenu_MergeMenu @ 0x180038C20 (CDefFolderMenu_MergeMenu.c)
 *     IPropertyStore_GetString @ 0x180065C88 (IPropertyStore_GetString.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801CEFC4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18031BF6C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_R.c)
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18031F144 (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_REL.c)
 *     DataObj_GetHIDA @ 0x180536EE8 (DataObj_GetHIDA.c)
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
  unsigned int *HIDA; // rax
  __int64 v10; // rdx
  const void *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int *v14; // rsi
  unsigned int v15; // edi
  char *v16; // rbx
  __int64 IsValid; // rax
  int v18; // edi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-81h] BYREF
  __int64 *v21; // [rsp+A0h] [rbp-11h] BYREF
  const WCHAR *v22; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-1h]
  __int64 v24; // [rsp+B8h] [rbp+7h]
  struct tagSTGMEDIUM v25; // [rsp+C0h] [rbp+Fh] BYREF

  if ( a5 == 1 )
  {
    v18 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0x15Fu, 0, a7);
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v18 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    memset(&v25, 0, sizeof(v25));
    HIDA = (unsigned int *)DataObj_GetHIDA(a4, &v25);
    v14 = HIDA;
    if ( HIDA )
    {
      PropertyStorageFromIDList = 0;
      v15 = *HIDA;
      while ( (--v15 & 0x80000000) == 0 && PropertyStorageFromIDList >= 0 )
      {
        v16 = 0LL;
        if ( v15 < *v14 )
          v16 = (char *)v14 + v14[v15 + 2];
        IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(v16, v10, v12, v13);
        v10 = IsValid + 14;
        if ( (-(__int64)(IsValid != 0) & (IsValid + 14)) != 0 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          PropertyStorageFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(
                                        v16,
                                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99);
          if ( PropertyStorageFromIDList >= 0 )
          {
            v22 = 0LL;
            v23 = 0LL;
            v24 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
            v23 = -1LL;
            v24 = -1LL;
            PropertyStorageFromIDList = IPropertyStore_GetString(v21, (__int64)&PKEY_ParsingPath, (PWSTR *)&v22);
            if ( PropertyStorageFromIDList >= 0 )
            {
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.fMask = 134218240;
              pExecInfo.nShow = 1;
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = v22;
              pExecInfo.hInstApp = (HINSTANCE)*((_QWORD *)this + 6);
              if ( ShellExecuteExW(&pExecInfo) )
                PropertyStorageFromIDList = 0;
              else
                PropertyStorageFromIDList = ResultFromKnownLastError();
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        }
        else
        {
          PropertyStorageFromIDList = -2147024809;
        }
      }
      ReleaseStgMediumHGLOBAL(v11, &v25);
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
                           (char *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_180620298);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)PropertyStorageFromIDList;
}
